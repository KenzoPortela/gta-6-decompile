#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141424d90_32 s_14001b020_1

struct s_141424d70_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424d70_32) == 1096, "");
struct s_141424d70_33 {
    uint8_t _pad_0x0[2384];
    uint64_t f0x950_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424d70_33) == 2392, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;

int32_t sub_141424d70(uint64_t a1);
int32_t sub_141424d90(struct s_140054d50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
