#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a7160_0 s_140151590_0

struct s_1415a7160_2 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a7160_2) == 104, "");
#define s_1415a7160_32 class_146628a10

struct s_140151590_0;
struct s_1415a7160_2;

uint64_t sub_1415a7160(struct s_1415a7160_0 *a1, uint32_t a2, struct s_1415a7160_2 *a3);

#ifdef __cplusplus
}
#endif
