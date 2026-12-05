#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459125c0_32 s_1400016d0_33
#define s_145912880_1 s_1459125c0_33
#define s_1459125c0_35 s_14105a680_43
#define s_1459125c0_36 s_1400cbc00_34
#define s_1459125c0_37 s_14000b5b0_33
#define s_145912880_32 s_140002320_36
#define s_14026a8d0_0 s_1400016d0_33

struct s_1459125c0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[24];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459125c0_0) == 100, "");
struct s_1459125c0_33 {
    uint8_t _pad_0x0[516];
    union { uint32_t f0x204_32; float f0x204_f32; };
    uint8_t _pad_0x208[124];
    union { uint32_t f0x284_32; float f0x284_f32; };
    uint8_t _pad_0x288[160];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459125c0_33) == 824, "");
struct s_1459125c0_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459125c0_34) == 4592, "");

struct s_1400016d0_33;
struct s_1459125c0_0;
struct s_1459125c0_33;

extern uint32_t g_149aa3940;
extern uint32_t g_149aa4090;
extern uint32_t g_149aa4094;
extern uint32_t g_149aa4098;
extern uint32_t g_149aa409c;

int32_t sub_1459125c0(struct s_1459125c0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);
int32_t sub_145912880(struct s_14026a8d0_0 *a1, struct s_145912880_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
