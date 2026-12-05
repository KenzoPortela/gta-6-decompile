#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142655940_0 s_1400155c0_1
#define s_142655b00_32 s_14033ded0_1
#define s_142655b00_33 s_14000b5b0_33
#define s_142656450_1 s_1410e79b0_0
#define s_142656f00_32 s_140001440_34
#define s_142656f00_33 s_140001830_35
#define s_142656f00_34 s_1400715f0_34
#define s_142656f00_35 s_140001550_33
#define s_142656f00_36 s_140025f40_2
#define s_142656f00_37 s_140025f40_2
#define s_142656f00_38 s_1400715f0_34
#define s_142656f00_39 s_140032130_34

struct s_142655b00_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142655b00_34) == 33, "");

struct s_1400155c0_1;
struct s_1410e79b0_0;

extern uint16_t g_1476d488c;
extern uint8_t g_14a9ec904[];

int8_t sub_142655480(void);
int8_t sub_142655490(void);
int8_t sub_1426554a0(void);
int8_t sub_1426554b0(void);
void sub_1426554c0(void);
void sub_142655940(struct s_142655940_0 *a1, void *a2);
void sub_142655b00(void);
void sub_1426561b0(uint64_t a1);
void sub_142656450(uint64_t a1, struct s_142656450_1 *a2);
void sub_142656c40(void);
void sub_142656f00(void);

#ifdef __cplusplus
}
#endif
