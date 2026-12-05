#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145515dd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145515dd0_32) == 16, "");
struct s_145515dd0_33 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t _pad_0x15[11];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[26];
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[1];
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145515dd0_33) == 75, "");
struct s_145515dd0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145515dd0_34) == 16, "");
struct s_145515dd0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145515dd0_35) == 16, "");

void sub_145515b90(void);
void sub_145515dd0(void *a1);

#ifdef __cplusplus
}
#endif
