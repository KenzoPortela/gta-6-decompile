#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a8680_32 s_140001440_32
#define s_1436a8680_33 s_140281010_32
#define s_1436a8680_35 s_140003c30_33

struct s_1436a8680_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a8680_1) == 24, "");
struct s_1436a8680_34 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a8680_34) == 4288, "");

struct s_1436a8680_1;

uint64_t class_1464c6c50__vf31(uint64_t a1, struct s_1436a8680_1 *a2);

#ifdef __cplusplus
}
#endif
