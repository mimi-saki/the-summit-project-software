# The Summit Project Software
This repo contains the TouchGFX design files for the project.

- `gui/include/` includes header and .hpp files
- `gui/src/` includes source and .cpp files

### Setup
1. Pull or clone the repo inside the `TouchGFXProjects/` folder
2. Open the project through TouchGFX Desginer, the version must be **4.27.0**
3. Click "Generate Code"
4. Click "Run Simulator"

### Notes
- **Whenever variable names are changed in the TouchGFX Designer, make sure to change the respective variable names in `gui/` since these files are manually coded and configured**
- `generated/` folder and files aren't commited since these things change each time "Generate Code" is clicked
- The preview in TouchGFX Designer may not match the simulator since the Designer does not include the `gui/` code
- Make sure to click "Generate Code" after each repo pull
