#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14202bf60_0 s_140513ef0_0
#define s_14202bf60_33 s_140513ef0_32
#define s_14202bf60_32 s_140910400_32
#define s_14202bf60_36 s_140005030_32
#define s_140911340_1 s_140280e60_34

struct s_14202bf60_34 {
    uint8_t _pad_0x0[2728];
    union { uint32_t f0xaa8_32; float f0xaa8_f32; };
    union { uint32_t f0xaac_32; float f0xaac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202bf60_34) == 2736, "");
struct s_14202bf60_35 {
    uint8_t _pad_0x0[2736];
    union { uint32_t f0xab0_32; float f0xab0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202bf60_35) == 2740, "");
struct s_14202bf60_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202bf60_37) == 10, "");

struct s_140280e60_34;
struct s_140513ef0_0;

extern uint32_t g_14a94fd28;

int32_t sub_14202bf60(struct s_14202bf60_0 *a1, void *a2, struct s_140911340_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
