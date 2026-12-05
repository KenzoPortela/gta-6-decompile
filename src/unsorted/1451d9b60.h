#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d9c00_33 s_140317570_32
#define s_1451d9c00_32 s_14000e2a0_37
#define s_1451d9c00_34 s_140002320_36

struct s_1451d9c00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d9c00_0) == 24, "");

struct s_1451d9c00_0;

extern uint8_t g_149e8dc64;

int32_t sub_1451d9b60(void *a1);
int8_t sub_1451d9c00(struct s_1451d9c00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
