#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436ed150_32 s_14003d350_38

struct s_1436ed150_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436ed150_1) == 48, "");

struct s_1436ed150_1;
#define s_144fa45a0_0 class_1464de9c0
struct class_1464de9c0;

void sub_1436ed150(struct s_144fa45a0_0 *a1, struct s_1436ed150_1 *a2);

#ifdef __cplusplus
}
#endif
