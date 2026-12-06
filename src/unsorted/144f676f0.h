#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f67770_32 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[72];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f67770_32) == 712, "");
#define s_144f67760_0 class_14654fd20
#define s_144f67770_0 class_14654fd20

struct class_14654fd20;
struct class_14654fde0;

uint64_t sub_144f67760(struct class_14654fde0 *a1, uint64_t a2);
uint64_t sub_144f67770(struct class_14654fd20 *a1);

#ifdef __cplusplus
}
#endif
