#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427a6f50_32 s_140001550_32
#define s_1427a6f50_33 s_140003a10_33

struct s_1427a6f50_34 {
    uint8_t _pad_0x0[2024];
    uint32_t f0x7e8_32;
    uint8_t _pad_0x7ec[2748];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427a6f50_34) == 4784, "");

#define s_140055e50_0 class_146202ec0
struct class_146202ec0;

uint64_t sub_1427a6f50(uint64_t a1, uint64_t a2, struct s_140055e50_0 *a3);

#ifdef __cplusplus
}
#endif
