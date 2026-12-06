#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c92490_33 s_140052c00_37

struct s_144c92490_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c92490_0) == 50, "");
#define s_144c92490_32 class_1462e6510

struct s_144c92490_0;

uint64_t sub_144c92490(struct s_144c92490_0 *a1);

#ifdef __cplusplus
}
#endif
