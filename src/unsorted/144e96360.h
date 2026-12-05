#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144e96360_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e96360_0) == 40, "");

struct class_1461883a0;
struct class_1465f52e0;
struct s_144e96360_0;

uint64_t sub_144e96360(struct s_144e96360_0 *a1, void *a2);
int8_t class_1461883a0__vf24(struct class_1461883a0 *self, uint64_t a2);
int8_t class_1465f52e0__vf25(struct class_1465f52e0 *self, void *a2);

#ifdef __cplusplus
}
#endif
