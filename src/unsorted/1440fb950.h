#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440fb950_32 s_1400016d0_33
#define s_1440fb950_0 s_14048d2f0_0
#define s_1440fb950_34 s_140050480_35
#define s_1440fb950_35 s_1403503f0_32
#define s_1440fb950_36 s_140003c30_33

struct s_1440fb950_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint64_t f0x24_64;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fb950_1) == 56, "");
#define s_1440fb950_33 class_1463e5de0

struct s_14048d2f0_0;
struct s_1440fb950_1;

extern const uint8_t g_1465a7c90[];
extern const uint8_t g_1465a7ca0[];
extern const uint8_t g_1465a7cc0[];
extern const uint8_t g_1465a7cd0[];
extern const uint8_t g_1465a7ce0[];
extern const uint8_t g_1465a7cf0[];
extern const uint8_t g_1465a7d00[];
extern const uint8_t g_1465a7d10[];
extern const uint8_t g_1465a7d20[];
extern const uint8_t g_1465a7d30[];
extern const uint8_t g_1465a7d40[];

float sub_1440fb950(struct s_1440fb950_0 *a1, struct s_1440fb950_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
