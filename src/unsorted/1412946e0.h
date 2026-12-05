#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412946f0_32 s_140001550_32
#define s_1412946f0_33 s_140003a10_33
#define s_1412946f0_34 s_14001a000_35
#define s_1412946f0_35 s_140003a10_33
#define s_1412946f0_36 s_140001440_34
#define s_1412946f0_37 s_14056fec0_72
#define s_1412946f0_38 s_1401648f0_34
#define s_1412946f0_39 s_140001440_34
#define s_1412946f0_42 s_140323c20_32
#define s_1412946f0_43 s_1400019e0_34
#define s_1412946f0_44 s_1400019e0_34

struct s_1412946f0_40 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[143];
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412946f0_40) == 194, "");
struct s_1412946f0_41 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[128];
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412946f0_41) == 194, "");

extern uint8_t g_1477d89f0[];
extern uint64_t g_1477d89f8;
extern uint8_t g_1477d8a00;
extern uint8_t g_147c23120[];
extern uint32_t g_147c23124;
extern uint32_t g_147c23128;
extern uint32_t g_147c2312c;
extern uint8_t g_147c23130[];
extern uint8_t g_147c23138[];
extern uint8_t g_147c23458[];

int8_t sub_1412946e0(void);
void sub_1412946f0(void);

#ifdef __cplusplus
}
#endif
