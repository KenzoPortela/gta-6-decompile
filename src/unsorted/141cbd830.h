#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cbd840_33 s_1400beae0_2
#define s_141cbd840_34 s_1400beae0_2
#define s_141cbd840_35 s_1400beae0_2
#define s_141cbd840_36 s_1400beae0_2
#define s_141cbd840_37 s_1400beae0_2
#define s_141cbd840_38 s_1400beae0_2
#define s_141cbd840_39 s_1400beae0_2
#define s_141cbd840_40 s_1400beae0_2
#define s_141cbd840_41 s_1400beae0_2
#define s_141cbd840_42 s_1400beae0_2
#define s_141cbd840_43 s_1400beae0_2
#define s_141cbd840_44 s_1400beae0_2
#define s_141cbd840_45 s_1400beae0_2

struct s_141cbd840_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[23];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[23];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbd840_32) == 89, "");

extern uint8_t g_148012b80[];
extern uint64_t g_148012b88;
extern uint32_t g_148012b9c;
extern uint64_t g_148012bd8;
extern uint8_t g_148012bec;
extern uint16_t g_148012bfe;
extern uint32_t g_148013304;

uint64_t sub_141cbd830(void);
uint64_t sub_141cbd840(void);

#ifdef __cplusplus
}
#endif
