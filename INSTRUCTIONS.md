# Important TODO and info

- Make Surgery Engine DLL.
- This engine DLL loads platform plugin, and this plugin updates pointer inside engine crucial core then this core can be use normally, this core will then loads platform plugin .dll/.so/.whatever file from config and then load its content dynamically and then use it to render things.
- Every function parameters should have Surgery_Result not as its return type.