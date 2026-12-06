#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b3110_32 s_1400b2bd0_32
#define s_1417b3110_33 s_1400b2bd0_32
#define s_1417b3110_0 s_1400b3550_1
#define s_1417b3110_35 s_140057c80_38
#define s_1417b34a0_0 s_1400016d0_33

struct s_1417b3110_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b3110_34) == 24, "");

struct s_1400b3550_1;
struct s_1400016d0_33;

int32_t sub_1417b3110(struct s_1417b3110_0 *a1, struct s_1417b34a0_0 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
