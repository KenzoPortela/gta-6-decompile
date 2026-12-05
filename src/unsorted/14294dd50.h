#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14294dd50_43 s_14006a390_1
#define s_14294dd50_32 s_140050480_35
#define s_14294dd50_33 s_14000b0e0_35
#define s_14294dd50_34 s_14000b0e0_35
#define s_14294dd50_35 s_14000b0e0_35
#define s_14294dd50_36 s_14000b0e0_35
#define s_14294dd50_37 s_14000b0e0_35
#define s_14294dd50_38 s_140164480_33
#define s_14294dd50_39 s_14000b0e0_35
#define s_14294dd50_40 s_14000b0e0_35
#define s_14294dd50_41 s_140001000_32
#define s_14294dd50_42 s_14000b0e0_35
#define s_14294dd50_44 s_14000b0e0_35
#define s_14294dd50_45 s_140001000_32
#define s_14294e7d0_32 s_14000b0e0_35
#define s_14294e7d0_33 s_140088aa0_34
#define s_14294e7d0_34 s_14000b0e0_35
#define s_14294e7d0_35 s_140088aa0_34
#define s_14294e7d0_36 s_14000b0e0_35
#define s_14294e7d0_37 s_14000b0e0_35
#define s_14294e7d0_38 s_14000b0e0_35
#define s_14294e7d0_39 s_14000b0e0_35

struct s_14294dd50_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[124];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[40976];
    uint32_t f0xa0a0_32;
    uint32_t f0xa0a4_32;
    uint32_t f0xa0a8_32;
    uint8_t _pad_0xa0ac[10232];
    union { uint32_t f0xc8a4_32; float f0xc8a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14294dd50_1) == 51368, "");

struct class_1461a4b20;
struct s_14294dd50_1;

extern const uint8_t g_146164630[];

int8_t sub_14294e7d0(void *a1, uint32_t a2, uint128_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
