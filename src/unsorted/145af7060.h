#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145af7110_0 s_1401a7c70_34
#define s_145af7170_32 s_140001550_32
#define s_145af7170_33 s_140003a10_33
#define s_145af7170_34 s_140003fc0_33

struct s_145af7170_0 {
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[19];
    uint16_t f0x90_16;
    uint8_t _pad_0x92[2];
    uint64_t f0x94_64;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145af7170_0) == 160, "");

struct s_1401a7c70_34;
struct s_145af7170_0;

extern const v256_t g_14616f8e0;
extern uint8_t g_1492e1a50;
extern v128_t g_1492e1a54;
extern uint8_t g_1492e1a8c;
extern uint8_t g_1492e1aa4;
extern v128_t g_1492e1aa8;

float sub_145af7060(void);
double sub_145af70b0(void);
struct s_145af7110_0 *sub_145af7110(struct s_145af7110_0 *a1);
struct s_145af7170_0 *sub_145af7170(struct s_145af7170_0 *a1);
uint128_t sub_145af7230(void);
int8_t sub_145af7290(void);

#ifdef __cplusplus
}
#endif
