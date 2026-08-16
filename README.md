## pkcheckfix

As the name suggests, this is, well, a very simple program which recalculate and fixes the checksum on Pokémon Red/Blue save files

To use it, just compile the code by running `gcc pkcheckfix.c -o pkcheckfix` and then execute the binary with your save file as first argument
###### (and optionally a byte in hex format as second arg if you want to override the checksum for some reason)

If you're using Arch Linux, you can also download the app from the AUR by running `(sudo) yay -Syu pkcheckfix `.

Example:

![](screenshot.png)

License GPLv3. By @AtexBg. Aug 16 2026.
