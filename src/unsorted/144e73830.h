#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e73830_36 s_140031a00_0
#define s_144e73ce0_32 s_14004c170_33
#define s_144e73d80_0 s_14004c170_33
#define s_144e73e50_0 s_14004c170_33
#define s_144e73830_1 s_140001550_33
#define s_144e73ce0_0 s_144e73830_32
#define s_144e73830_33 s_140031a00_38
#define s_144e73830_34 s_140031a00_38
#define s_144e73830_35 s_140031a00_38
#define s_144e73830_37 s_140031a00_37
#define s_144e73830_38 s_140031a00_38
#define s_144e73830_39 s_140135120_38
#define s_144e73830_40 s_14002eb40_36
#define s_144e73ce0_33 s_140031a00_38
#define s_144e73ce0_34 s_140064f50_34
#define s_144e73ce0_35 s_140031a00_38
#define s_144e73ce0_36 s_14000e570_38
#define s_144e73ce0_37 s_140031a00_38
#define s_144e73ce0_38 s_14063a740_0
#define s_144e73d80_32 s_140430870_37
#define s_144e73d80_33 s_140040610_33
#define s_144e73e50_32 s_140430870_37
#define s_144e73e50_33 s_140040610_33

struct s_144e73830_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[748];
    uint8_t f0x384_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e73830_32) == 901, "");

struct s_140001550_33;
struct s_144e73830_32;
struct s_14004c170_33;
struct s_14004c170_33;

extern uint16_t g_14a92d5c2;
extern uint16_t g_14a92d5d2;
extern uint16_t g_14a92d5d4;
extern uint16_t g_14a92d5d6;
extern uint16_t g_14a92d5e0;
extern uint16_t g_14a92d5e8;
extern uint16_t g_14a92d5f0;
extern uint16_t g_14a92d5f6;
extern uint16_t g_14a92d5f8;
extern uint16_t g_14a92d5fc;
extern uint16_t g_14a92d5fe;
extern uint16_t g_14a92d600;

void sub_144e73830(void *a1, struct s_144e73830_1 *a2);
int32_t sub_144e73ce0(struct s_144e73ce0_0 *a1);
int32_t sub_144e73d80(struct s_144e73d80_0 *a1);
void sub_144e73e50(struct s_144e73e50_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
