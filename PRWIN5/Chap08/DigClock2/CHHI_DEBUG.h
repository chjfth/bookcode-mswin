#if 0

// Actual developer can copy these to his own $prjdir\_devdbg\CHHI_DEBUG.h 
// (except that change `#if 0` to `#if 1`).

#undef NDEBUG // always enable assert()

#pragma message( "CHHI Loaded: " __FILE__ ) 

// I suggest including this CHHI_DEBUG.h at *start* of all your .cpp files, 
// so that all compile-units see the same set of CHHI debug macro values. 
// This ensures that a specific CHHI module produces the same binary code
// across all compile-units(because xxx_DEBUG macro value can influence
// debug-code visibility).


// Concrete xxx_DEBUG macros for various CHHI libraries/modules (examples):
#define DigClock2_DEBUG 2

#define Editbox_EnableKbdAdjustIntnum_DEBUG 2
#define WinMultiMon_DEBUG 2

#define DlgTooltipEasy_DEBUG 2

#define IPlaySound_mswin_DEBUG 2

#define SimpleIni_DEBUG 2
#define SimpleIniEx_DEBUG 2
#define DataXIni_DEBUG 2

#endif
