#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442b2b00_32 s_14008e140_35
#define s_1442b2b00_33 s_14002dec0_2
#define s_1442b2b00_35 s_140f5be80_51
#define s_1442b2bf0_32 s_140006bb0_0
#define s_1442b2bf0_33 s_14000e2a0_37
#define s_1442b2c10_32 s_1401004e0_37
#define s_1442b2c10_33 s_140225460_33
#define s_1442b2c60_0 s_1401fc5c0_39
#define s_1442b2c60_1 s_140040480_32

struct s_1442b2b00_34 {
    uint8_t _pad_0x0[5928];
    uint8_t f0x1728_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b2b00_34) == 5929, "");

struct class_1465cfd80;
struct s_1401fc5c0_39;
struct s_140040480_32;

int32_t sub_1442b2c60(struct s_1442b2c60_0 *a1, struct s_1442b2c60_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
