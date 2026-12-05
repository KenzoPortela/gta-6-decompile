#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440c80a0_1 s_1400016d0_33
#define s_1440c80a0_36 s_1400016d0_33
#define s_1440c8630_1 s_1400016d0_33
#define s_1440c80a0_0 s_14303a360_32
#define s_1440c80a0_33 s_1400019e0_34
#define s_1440c80a0_34 s_1400019e0_34
#define s_1440c80a0_35 s_140003730_35
#define s_1440c80a0_37 s_141328290_33
#define s_1440c8460_32 s_140001550_32
#define s_1440c84c0_32 s_140001440_34
#define s_1440c8550_0 s_140005030_32
#define s_1440c8550_32 s_140001440_34
#define s_1440c8550_33 s_140001440_34
#define s_1440c8630_0 s_14003d350_38
#define s_1440c8630_32 s_1409956d0_32
#define s_1440c8630_33 s_1400019e0_34
#define s_1440c8630_34 s_1400019e0_34
#define s_1427c5c40_2 s_14003d350_38

struct s_1440c80a0_32 {
    uint8_t _pad_0x0[27];
    uint8_t f0x1b_8;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[832];
    uint32_t f0x364_32;
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c80a0_32) == 880, "");

struct s_141a67820_1;
struct s_14003d350_38;
struct s_14303a360_32;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_14003d350_38;
struct s_1400016d0_33;

extern uint32_t g_1499f75d4;

uint64_t sub_1440c80a0(struct s_1440c80a0_0 *a1, struct s_1440c80a0_1 *a2);
void sub_1440c8460(struct s_1427c5c40_2 *a1, uint32_t a2);
void sub_1440c84c0(void *a1);
void sub_1440c8550(struct s_1440c8550_0 *a1);
void sub_1440c8630(struct s_1440c8630_0 *a1, struct s_1440c8630_1 *a2, struct s_141a67820_1 *a3);

#ifdef __cplusplus
}
#endif
