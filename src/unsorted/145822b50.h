#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145822b70_0 s_1413d6a20_0

struct s_145822b80_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[28];
    uint16_t f0x9c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145822b80_0) == 158, "");
struct s_145822b80_32 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint64_t f0x14_64;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145822b80_32) == 30, "");

struct s_1413d6a20_0;
struct s_145822b80_0;

uint64_t class_146319b90__vf7(uint64_t a1, struct s_145822b70_0 *a2);
void sub_145822b70(struct s_145822b70_0 *a1);
void sub_145822b80(struct s_145822b80_0 *a1);

#ifdef __cplusplus
}
#endif
