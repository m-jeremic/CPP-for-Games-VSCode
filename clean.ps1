# Remove root build directories
Get-ChildItem -Directory |
    Where-Object { $_.Name -like "build*" } |
    ForEach-Object {
        Remove-Item $_.FullName -Recurse -Force
        Write-Host "Removed: $($_.FullName)"
    }

# Remove all project bin directories
Get-ChildItem -Directory -Recurse |
    Where-Object { $_.Name -eq "bin" } |
    ForEach-Object {
        Remove-Item $_.FullName -Recurse -Force
        Write-Host "Removed: $($_.FullName)"
    }

Write-Host "Clean completed!"