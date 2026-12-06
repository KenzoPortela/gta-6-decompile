#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141951320_33 s_14002fc40_0
#define s_1419512a0_32 s_140001440_32
#define s_1419512a0_33 s_1402772f0_35
#define s_141951580_32 s_1407dda30_32
#define s_141951580_33 s_1406ddb80_34

struct s_141951320_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[728];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[8];
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141951320_0) == 768, "");
#define s_141951320_32 class_1462e6510

struct class_1465c4690;
struct s_141951320_0;

extern uint64_t g_1492de678;
extern uint16_t g_1492de680;

int64_t sub_141951320(struct s_141951320_0 *a1);
float sub_1419514f0(float a1, float a2, void *a3, void *a4);
uint64_t sub_141951580(uint32_t a1);

#ifdef __cplusplus
}
#endif
