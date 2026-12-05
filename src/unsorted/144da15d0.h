#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da15d0_32 s_140001550_32
#define s_144da15d0_33 s_140003a10_33
#define s_144da15d0_34 s_14051fcb0_2
#define s_144da2150_1 s_140005a50_0

struct s_144da15d0_0 {
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da15d0_0) == 92, "");

struct s_144da15d0_0;
struct s_140005a50_0;

extern uint32_t g_146be8fec;
extern uint32_t g_146be8ff0;
extern uint32_t g_146be8ff4;
extern uint32_t g_146be8ff8;
extern uint32_t g_146be8ffc;
extern uint32_t g_146be9000;
extern uint32_t g_146be9004;
extern uint8_t g_149fd6235;
extern uint8_t g_149fd6236;
extern uint32_t g_149fd6238;
extern uint32_t g_149fd623c;
extern uint32_t g_149fd6240;
extern uint32_t g_149fd6244;
extern uint32_t g_149fd6248;
extern uint8_t g_149fd6250;
extern uint32_t g_149fd6254;
extern uint8_t g_149fd6258;
extern uint32_t g_149fd625c;
extern uint32_t g_149fd6264;
extern uint32_t g_149fd6274;
extern uint32_t g_149fd6278;
extern uint32_t g_149fd6290;
extern uint32_t g_149fd62ac;
extern uint32_t g_149fd62b0;
extern uint32_t g_149fd62c0;
extern uint32_t g_149fd62c4;
extern uint32_t g_149fd62cc;
extern uint32_t g_149fd62d0;
extern uint32_t g_149fd62d4;
extern uint32_t g_149fd62d8;
extern uint32_t g_149fd62dc;
extern uint32_t g_149fd62e0;
extern uint32_t g_149fd62e4;
extern uint32_t g_14ab4a93c;
extern uint32_t g_14ab4a940;
extern uint32_t g_14ab4a944;
extern uint32_t g_14ab4a948;
extern uint32_t g_14ab4a94c;
extern uint32_t g_14ab4a950;
extern uint32_t g_14ab4a954;

void sub_144da15d0(struct s_144da15d0_0 *a1, void *a2, uint64_t a3, int32_t a4, uint8_t a5);
int8_t sub_144da2150(void *a1, struct s_144da2150_1 *a2);
void sub_144da21a0(uint64_t a1);

#ifdef __cplusplus
}
#endif
