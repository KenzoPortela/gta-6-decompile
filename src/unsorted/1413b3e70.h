#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c38280_0 s_1404dd080_0

struct s_1413b3e70_2 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b3e70_2) == 264, "");

struct s_1404dd080_0;
struct s_1413b3e70_2;

void sub_1413b3e70(struct s_140c38280_0 *a1, uint32_t a2, struct s_1413b3e70_2 *a3);

#ifdef __cplusplus
}
#endif
