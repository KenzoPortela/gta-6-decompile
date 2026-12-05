#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d3f00_32 s_1400016d0_33
#define s_1451d3f00_0 s_140219d90_2
#define s_1451d3f00_33 s_14042c020_37

struct s_1451d3f00_34 {
    uint8_t _pad_0x0[904];
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[75];
    uint8_t f0x3d7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d3f00_34) == 984, "");

struct s_140219d90_2;

uint64_t sub_1451d3f00(struct s_1451d3f00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
