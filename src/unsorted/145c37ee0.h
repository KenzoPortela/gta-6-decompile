#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c38350_35 s_140004430_0
#define s_145c37ee0_32 s_140001550_32
#define s_145c37ee0_33 s_140001550_33
#define s_145c37ee0_34 s_140001550_33
#define s_145c37ee0_35 s_140001550_33
#define s_145c37ee0_36 s_140001550_33
#define s_145c37ee0_37 s_140001550_33
#define s_145c37ee0_38 s_140001550_33
#define s_145c37ee0_39 s_140001550_33
#define s_145c37ee0_40 s_140001550_33
#define s_145c382c0_32 s_140001550_32
#define s_145c382c0_33 s_140001550_33
#define s_145c38350_0 s_14002eb40_36
#define s_145c38350_32 s_140001550_32
#define s_145c38350_33 s_140003a10_33

struct s_145c38350_34 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
    uint8_t _pad_0x10d8[464];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c38350_34) == 4784, "");

struct s_14002eb40_36;

extern uint64_t g_149ab3a60;
extern uint64_t g_149ab3a70;
extern uint64_t g_149ab3a78;
extern uint64_t g_149ab3a80;
extern uint64_t g_149ab3a88;
extern uint64_t g_149ab3a90;
extern uint64_t g_149ab3a98;
extern uint64_t g_149ab3aa0;
extern uint64_t g_149ab3aa8;
extern uint16_t g_149ab3ab0;
extern uint32_t g_149ab3ab4;
extern uint32_t g_149ab3ab8;
extern uint64_t g_149ab3abc;
extern uint32_t g_149ab3ac4;
extern uint64_t g_149ab3ac8;
extern uint32_t g_149ab3ad0;
extern uint64_t g_149ab3ad4;
extern uint32_t g_149ab3adc;
extern uint32_t g_149ab3ae0;
extern uint64_t g_149ab3ae4;
extern uint32_t g_149ab3aec;
extern uint64_t g_149ab3af0;
extern uint32_t g_149ab3af8;
extern uint32_t g_149ab3afc;
extern uint64_t g_149ab3b00;
extern uint32_t g_149ab3b08;
extern uint32_t g_149ab3b0c;
extern v128_t g_149ab3b10;
extern uint32_t g_149ab3b20;
extern uint64_t g_149ab3b58;
extern uint64_t g_149ab3b60;
extern uint32_t g_149ab3b68;
extern uint32_t g_149ab3b6c;

void sub_145c37ee0(void);
void sub_145c382c0(void);
void sub_145c38350(struct s_145c38350_0 *a1);

#ifdef __cplusplus
}
#endif
