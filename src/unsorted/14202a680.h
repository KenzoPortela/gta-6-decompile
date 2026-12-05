#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14202a680_0 s_1400016d0_33
#define s_14202a680_33 s_1400b3230_40
#define s_14202a680_34 s_1400b3230_40
#define s_14202a680_36 s_140068c00_35

struct s_14202a680_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202a680_32) == 24, "");
struct s_14202a680_35 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[136];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202a680_35) == 236, "");

struct s_1400016d0_33;

int32_t sub_14202a680(struct s_14202a680_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
