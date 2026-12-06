#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143295eb0_0 s_140004430_0
#define s_143295eb0_33 s_140004430_0
#define s_143295c10_34 s_140031a00_0
#define s_143295ba0_32 s_140001550_32
#define s_143295ba0_33 s_140003a10_33
#define s_143295ba0_34 s_1400313f0_36
#define s_143295c10_32 s_140001550_32
#define s_143295c10_33 s_140003a10_33
#define s_143295c10_35 s_140007210_32
#define s_143295c10_36 s_140007210_32
#define s_143295d90_32 s_14005a760_32
#define s_143295d90_34 s_1400ba990_41
#define s_143295eb0_32 s_14005a760_32

struct s_143295d90_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143295d90_33) == 19, "");

struct s_140004430_0;

extern uint8_t g_147c17883;
extern uint8_t g_14855fcc8[];
extern uint8_t g_1485603f8[];
extern uint8_t g_148564300;

uint64_t sub_143295ba0(void);
uint64_t sub_143295c10(uint32_t a1);
void sub_143295d90(void *a1);
int8_t sub_143295e80(uint8_t a1);
int8_t sub_143295ea0(void);
void sub_143295eb0(struct s_143295eb0_0 *a1);

#ifdef __cplusplus
}
#endif
