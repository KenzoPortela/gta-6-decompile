#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14574cab0_0 s_1440c8d40_0

struct s_14574cab0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574cab0_32) == 32, "");
#define s_14574cab0_1 class_1463b4280

struct class_1463b4280;
struct s_1440c8d40_0;

uint64_t sub_14574cab0(struct s_14574cab0_0 *a1, struct class_1463b4280 *a2);

#ifdef __cplusplus
}
#endif
