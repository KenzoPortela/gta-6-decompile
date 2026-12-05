#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14134f990_0 {
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
    uint8_t _pad_0x494[4];
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134f990_0) == 1184, "");
struct s_14134f990_1 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134f990_1) == 184, "");
#define s_14134f990_32 class_14667eec0

struct s_14134f990_0;
struct s_14134f990_1;

void sub_14134f990(struct s_14134f990_0 *a1, struct s_14134f990_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
