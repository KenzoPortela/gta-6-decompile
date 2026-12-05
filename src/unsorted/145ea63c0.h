#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ea63c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea63c0_0) == 36, "");

struct s_145ea63c0_0;

struct s_145ea63c0_0 *sub_145ea63c0(struct s_145ea63c0_0 *a1, void *a2, uint16_t a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
