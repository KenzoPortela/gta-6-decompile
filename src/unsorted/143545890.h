#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143545890_32 s_1403b3ee0_32
#define s_1435458f0_0 s_143545890_0
#define s_1435458f0_32 s_1400044d0_32
#define s_1435458f0_33 s_140001440_32
#define s_1435458f0_34 s_1400044d0_32
#define s_1435458f0_35 s_140051d40_34
#define s_1435458f0_37 s_1400ca9a0_35

struct s_143545890_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t _pad_0x66[2];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143545890_0) == 128, "");
struct s_1435458f0_36 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435458f0_36) == 2352, "");

struct s_143545890_0;
struct s_143545890_0;

int8_t sub_143545890(struct s_143545890_0 *a1);
int32_t sub_1435458f0(struct s_1435458f0_0 *a1);

#ifdef __cplusplus
}
#endif
