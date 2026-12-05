#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421ae910_0 s_140045f20_0
#define s_1421ae910_2 s_140007210_32
#define s_1421aeb00_0 s_140045f20_0
#define s_1421aeb00_2 s_140007210_32
#define s_1421aeb00_3 s_140045f20_0
#define s_1421aed50_2 s_140045f20_0
#define s_1421aed50_32 s_14005d3e0_0
#define s_1421aef60_1 s_140045f20_0

struct s_1421aed50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421aed50_33) == 76, "");

struct s_140045f20_0;
struct s_140007210_32;
struct s_140045f20_0;
struct s_140007210_32;
struct s_140045f20_0;
struct s_140045f20_0;
struct s_140045f20_0;

extern const uint8_t g_145fc6fa0[];

void sub_1421ae910(struct s_1421ae910_0 *a1, void *a2, struct s_1421ae910_2 *a3, void *a4, uint64_t a5, uint8_t a6);
void sub_1421aeb00(struct s_1421aeb00_0 *a1, void *a2, struct s_1421aeb00_2 *a3, struct s_1421aeb00_3 *a4, uint32_t a5, uint64_t a6);
void sub_1421aed50(void *a1, void *a2, struct s_1421aed50_2 *a3, float a4, uint64_t a5);
void sub_1421aef60(void *a1, struct s_1421aef60_1 *a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
