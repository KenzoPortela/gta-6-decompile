#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc1630_32 s_1400016d0_33
#define s_141fc1630_34 s_1413d1890_33
#define s_145213ad0_0 s_1400016d0_33

struct s_141fc1630_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[1];
    uint8_t f0x22_8;
    uint8_t f0x23_8;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc1630_1) == 39, "");
struct s_141fc1630_33 {
    uint8_t _pad_0x0[689];
    uint8_t f0x2b1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc1630_33) == 690, "");

struct s_141fc1630_1;
struct s_1400016d0_33;

int32_t sub_141fc1630(struct s_145213ad0_0 *a1, struct s_141fc1630_1 *a2, float a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
