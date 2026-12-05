#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b86540_33 s_14002ca80_1
#define s_145105fd0_1 s_1404184a0_37

struct s_142b86540_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b86540_0) == 32, "");
#define s_142b86540_32 class_146208640

struct s_142b86540_0;
struct s_1404184a0_37;

int8_t sub_142b86540(struct s_142b86540_0 *a1, struct s_145105fd0_1 *a2);

#ifdef __cplusplus
}
#endif
