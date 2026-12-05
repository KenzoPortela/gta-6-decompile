#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415a0a00_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0a00_1) == 28, "");
struct s_1415a0a00_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0a00_32) == 64, "");
struct s_1415a0a70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0a70_32) == 16, "");

struct class_1463a0480;
struct s_1415a0a00_1;

int8_t sub_1415a0a70(void *a1, uint32_t a2, void *a3, int32_t a4);

#ifdef __cplusplus
}
#endif
