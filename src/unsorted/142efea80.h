#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142efea80_32 s_1403bf580_45
#define s_142efea80_34 s_140057af0_32
#define s_142efea80_35 s_1400856c0_33
#define s_142efea80_36 s_14001a900_38

struct s_142efea80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efea80_33) == 24, "");

uint64_t sub_142efea80(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
