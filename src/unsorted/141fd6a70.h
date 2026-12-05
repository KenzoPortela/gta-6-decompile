#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd6a70_32 s_1400016d0_33
#define s_141fd6a70_33 s_140001440_33
#define s_141fd6a70_34 s_140001440_34
#define s_141fd6a70_38 s_140001440_34

struct s_141fd6a70_35 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd6a70_35) == 4224, "");
struct s_141fd6a70_36 {
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[4];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd6a70_36) == 408, "");
struct s_141fd6a70_37 {
    uint8_t _pad_0x0[1827];
    uint8_t f0x723_8;
    uint8_t _pad_0x724[44];
    uint32_t f0x750_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd6a70_37) == 1876, "");

extern uint8_t g_147c31f51;
extern uint32_t g_147c32068;
extern uint8_t g_14a94b648[];
extern uint32_t g_14a94b664;

uint64_t sub_141fd6a70(void);

#ifdef __cplusplus
}
#endif
