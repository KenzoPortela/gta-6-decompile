#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a08d0_32 s_1400016d0_33
#define s_1436a08d0_33 s_140003c30_33
#define s_1436a08d0_34 s_1400065c0_32
#define s_1436a08d0_37 s_1400065c0_32
#define s_1436a08d0_39 s_1400b3140_34

struct s_1436a08d0_35 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a08d0_35) == 432, "");
struct s_1436a08d0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a08d0_36) == 48, "");
struct s_1436a08d0_38 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a08d0_38) == 4272, "");

int32_t class_1464e50d0__vf50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
