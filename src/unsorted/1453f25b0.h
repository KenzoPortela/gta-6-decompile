#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453f25e0_1 s_1400016d0_33
#define s_1453f25e0_34 s_1400016d0_33
#define s_1453f25e0_35 s_1400016d0_33
#define s_1453f25e0_40 s_1400016d0_33
#define s_1453f25b0_0 s_1401edbd0_0
#define s_1453f25e0_32 s_140006c10_32
#define s_1453f25e0_33 s_140cb90e0_34
#define s_1453f25e0_37 s_140001440_32
#define s_1453f25e0_39 s_1404ca8a0_34
#define s_1453f25e0_42 s_1404ef7e0_36
#define s_1453f25e0_43 s_140001440_32
#define s_1453f25e0_44 s_1402f1900_33
#define s_1453f25e0_45 s_140096f50_198

struct s_1453f25e0_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4244];
    union { uint32_t f0x10a8_32; float f0x10a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f25e0_36) == 4268, "");
struct s_1453f25e0_38 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f25e0_38) == 4264, "");
struct s_1453f25e0_41 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f25e0_41) == 4264, "");

struct s_1401edbd0_0;
struct s_1400016d0_33;

int32_t sub_1453f25b0(struct s_1453f25b0_0 *a1, struct s_1453f25e0_1 *a2);
void sub_1453f25e0(void *a1, struct s_1453f25e0_1 *a2);

#ifdef __cplusplus
}
#endif
