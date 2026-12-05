#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ea6390_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea6390_0) == 56, "");

struct class_146186550;
struct s_145ea6390_0;

struct s_145ea6390_0 *sub_145ea6390(struct s_145ea6390_0 *a1, struct class_146186550 *a2);

#ifdef __cplusplus
}
#endif
