#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444b0af0_3 s_140003fc0_0
#define s_1444b0af0_32 s_140143bb0_42

struct s_1444b0af0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444b0af0_0) == 56, "");
struct s_1444b0af0_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444b0af0_33) == 24, "");

struct s_1444b0af0_0;
struct s_140003fc0_0;

int32_t sub_1444b0af0(struct s_1444b0af0_0 *a1, void *a2, uint64_t a3, struct s_1444b0af0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
