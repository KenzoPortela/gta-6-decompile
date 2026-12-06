#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454f3480_0 s_140151590_0
#define s_1454f3480_2 s_14223bb30_0

struct s_1454f3480_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f3480_32) == 32, "");
#define s_1454f3480_33 class_146628a10

struct s_140151590_0;
struct s_14223bb30_0;

uint64_t sub_1454f3480(struct s_1454f3480_0 *a1, uint32_t a2, struct s_1454f3480_2 *a3);

#ifdef __cplusplus
}
#endif
