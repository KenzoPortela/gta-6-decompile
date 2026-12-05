#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f1f360_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_14212e170_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212e170_1) == 88, "");
struct s_14212e170_32 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    union { uint32_t f0x128_32; float f0x128_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212e170_32) == 300, "");

struct s_14212e170_1;
struct s_140015390_0;

void sub_14212e170(struct s_144f1f360_0 *a1, struct s_14212e170_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
