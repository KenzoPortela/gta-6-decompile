#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f5440_33 s_1400b2010_0
#define s_1416f5440_32 s_1414c1980_32
#define s_1416f54e0_1 s_140001550_33
#define s_1416f56e0_1 s_140211310_2
#define s_1451e3ff0_1 s_140001550_33

struct s_1416f56e0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f56e0_0) == 144, "");
#define s_1416f5440_0 class_1465ab260

#define s_1416f5440_0 class_1465ab260
struct class_1465ab260;
struct s_140001550_33;
struct s_1416f56e0_0;
struct s_140211310_2;
struct s_140001550_33;

uint32_t sub_1416f5440(struct s_1416f5440_0 *a1, struct s_1416f54e0_1 *a2);
void *sub_1416f54e0(uint32_t a1, struct s_1416f54e0_1 *a2);
uint64_t sub_1416f5650(struct s_1451e3ff0_1 *a1, uint32_t a2);
void sub_1416f56e0(struct s_1416f56e0_0 *a1, struct s_1416f56e0_1 *a2);

#ifdef __cplusplus
}
#endif
