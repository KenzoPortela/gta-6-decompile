#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14540c530_0 s_14155a610_58
#define s_14540c530_32 s_1400095a0_32
#define s_14540c530_35 s_14012c050_35
#define s_14540c530_37 s_140006c10_32
#define s_14540c530_38 s_1400095a0_32
#define s_14540c530_39 s_1400095a0_32
#define s_14540c530_41 s_1404fe0a0_33

struct s_14540c530_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[234];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540c530_33) == 251, "");
struct s_14540c530_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540c530_34) == 40, "");
struct s_14540c530_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[544];
    uint8_t f0x228_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540c530_36) == 553, "");
struct s_14540c530_40 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540c530_40) == 56, "");

struct s_14155a610_58;

int32_t sub_14540c530(struct s_14540c530_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11);

#ifdef __cplusplus
}
#endif
