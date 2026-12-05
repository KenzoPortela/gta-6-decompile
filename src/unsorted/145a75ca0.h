#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a75ca0_2 s_140057970_32
#define s_145a75da0_0 s_142807f30_0
#define s_1407cd3d0_1 s_1407cd390_32

struct s_145a75ca0_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a75ca0_1) == 50, "");

struct s_1407cd390_32;
struct s_145a75ca0_1;
struct s_140057970_32;
struct s_142807f30_0;

int32_t sub_145a75ca0(struct s_1407cd3d0_1 *a1, struct s_145a75ca0_1 *a2, struct s_145a75ca0_2 *a3);
int32_t sub_145a75da0(struct s_145a75da0_0 *a1, uint16_t a2, void *a3);

#ifdef __cplusplus
}
#endif
