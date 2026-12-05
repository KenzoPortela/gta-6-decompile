#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a095b0_32 s_14047a810_33
#define s_144a095b0_33 s_140060340_1
#define s_144a095b0_35 s_14016c040_32

struct s_144a095b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a095b0_1) == 160, "");
#define s_144a095b0_34 class_146628a10
#define s_144a095b0_0 class_1466adfa0

struct class_1466adfa0;
struct s_144a095b0_1;

void sub_144a095b0(struct class_1466adfa0 *a1, struct s_144a095b0_1 *a2);

#ifdef __cplusplus
}
#endif
