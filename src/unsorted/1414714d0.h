#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414715d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[520];
            uint8_t f0x208_8;
            uint8_t _pad_0x209[7];
            uint8_t f0x210_8;
            uint8_t _pad_0x211[7];
            uint32_t f0x218_32;
            uint32_t f0x21c_32;
            uint32_t f0x220_32;
            uint8_t _pad_0x224[2];
            uint64_t f0x226_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[536];
            uint64_t f0x218_64;
            uint64_t f0x220_64;
            uint8_t _pad1_0x228[5];
            uint8_t f0x22d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414715d0_0) == 558, "");
struct s_141471650_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141471650_0) == 42, "");

struct s_1414715d0_0;
struct s_141471650_0;

extern uint32_t g_149a3fb7c;
extern uint64_t g_149a3fbfe;
extern uint32_t g_149a3fc08;
extern uint8_t g_149a4000c[];
extern uint8_t g_149a42390[];
extern uint8_t g_149a425c0[];
extern uint8_t g_149a427f0[];

void sub_1414714d0(void);
int32_t sub_1414715a0(void);
int32_t sub_1414715d0(struct s_1414715d0_0 *a1);
int32_t sub_141471650(struct s_141471650_0 *a1);
void sub_1414716a0(uint64_t a1);

#ifdef __cplusplus
}
#endif
