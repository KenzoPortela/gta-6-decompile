#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b7940_33 s_14002cd70_36
#define s_1417b7940_0 s_1409ab630_0
#define s_1417b7900_0 s_1411cfe60_0
#define s_1417b7940_34 s_14076ace0_1
#define s_1417b7940_35 s_1400019e0_34
#define s_1417b7940_36 s_140e62060_35
#define s_1417b7940_37 s_1400019e0_34
#define s_1417b7940_38 s_140001440_32
#define s_1417b7940_39 s_140086070_32
#define s_1417b7940_40 s_140001440_32
#define s_1411cfe60_0 s_1409ab5e0_0

struct s_1417b7940_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b7940_32) == 44, "");

struct s_1409ab5e0_0;
struct s_1409ab630_0;

void sub_1417b7900(struct s_1417b7900_0 *a1, uint32_t a2, void *a3);
void sub_1417b7940(struct s_1417b7940_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
