#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d4580_47 s_140221bf0_33
#define s_1451d4580_33 s_1400ca9a0_35
#define s_1451d4580_34 s_140080cb0_32
#define s_1451d4580_35 s_140221a80_32
#define s_1451d4580_36 s_140001550_33
#define s_1451d4580_37 s_140b3a1d0_50
#define s_1451d4580_38 s_1401279b0_32
#define s_1451d4580_39 s_140002320_36
#define s_1451d4580_41 s_1400ca9a0_35
#define s_1451d4580_42 s_140003a10_33
#define s_1451d4580_43 s_140003340_34
#define s_1451d4580_44 s_140049ac0_43
#define s_1451d4580_45 s_14000b5b0_33
#define s_1451d4580_46 s_14000e2a0_37
#define s_1451d4580_48 s_1404fbb70_58
#define s_1451d4580_49 s_140001550_33

struct s_1451d4580_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d4580_32) == 40, "");
struct s_1451d4580_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[60];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d4580_40) == 112, "");

extern uint8_t g_149e8d9a4;
extern uint64_t g_14a9ed818;
extern uint64_t g_14a9ed820;
extern uint8_t g_14a9ed86c[];
extern uint32_t g_14a9edaa8;
extern uint32_t g_14a9edbe4;
extern uint32_t g_14a9edbe8;
extern uint32_t g_14a9edbec;
extern uint8_t g_14a9edbf8[];
extern uint8_t g_14a9ee600[];
extern uint8_t g_14a9ee604[];
extern uint8_t g_14a9ee608[];
extern uint8_t g_14a9ee60c[];
extern uint8_t g_14a9ee610[];
extern uint8_t g_14a9ee611[];
extern uint8_t g_14a9ee613[];
extern uint32_t g_14a9ee7f4;
extern uint32_t g_14a9ee7f8;
extern uint32_t g_14a9ee7fc;

void sub_1451d4580(void);

#ifdef __cplusplus
}
#endif
