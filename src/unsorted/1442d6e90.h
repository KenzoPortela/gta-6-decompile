#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442d6e90_33 s_140212fd0_33
#define s_1442d7110_33 s_140212fd0_33
#define s_1442d7420_32 s_140212fd0_33
#define s_1442d6e90_32 s_140214df0_32
#define s_1442d7110_32 s_140214df0_32
#define s_1442d7420_0 s_140214df0_32
#define s_1442d6e90_35 s_1434b95b0_2
#define s_1442d7110_34 s_143720ef0_32
#define s_1442d7110_35 s_1434b95b0_2

struct s_1442d6e90_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[24];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[128];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d6e90_34) == 204, "");
struct s_1442d6e90_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d6e90_36) == 19, "");
struct s_1442d7420_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[11];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[136];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d7420_33) == 204, "");
#define s_1442d6e90_0 class_1465cc940
#define s_1442d7110_0 class_1465cc940

#define s_1442d6e90_0 class_1465cc940
struct class_1465cc940;
#define s_1442d7110_0 class_1465cc940
struct class_1465cc940;
struct s_140214df0_32;

void sub_1442d6e90(struct s_1442d6e90_0 *a1);
uint64_t sub_1442d7110(struct s_1442d7110_0 *a1, void *a2);
int32_t sub_1442d7420(struct s_1442d7420_0 *a1);

#ifdef __cplusplus
}
#endif
