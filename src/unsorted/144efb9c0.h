#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144efb9c0_35 s_140004430_0
#define s_144efb9c0_32 s_140001550_32
#define s_144efb9c0_33 s_140003a10_33
#define s_144efb9c0_36 s_140003a10_33
#define s_144efb9c0_37 s_140003a10_33
#define s_144efb9c0_38 s_140003a10_33
#define s_144efb9c0_39 s_140003a10_33
#define s_144efb9c0_40 s_140003a10_33
#define s_144efbcd0_16 s_140c94490_35
#define s_144efbcd0_32 s_140001550_32
#define s_144efbcd0_33 s_140003a10_33
#define s_144efbcd0_34 s_140c94490_35
#define s_144efbd20_32 s_140001550_32
#define s_144efbd20_33 s_140003a10_33
#define s_144efbd20_34 s_1400313f0_36
#define s_144efbdc0_32 s_140001550_32
#define s_144efbdc0_33 s_140003a10_33
#define s_144efbdc0_34 s_1400313f0_36
#define s_144efbe60_32 s_140001550_32
#define s_144efbe60_33 s_140003a10_33
#define s_144efbe60_35 s_140003a10_33
#define s_144efbe60_36 s_1400095e0_35
#define s_144efbe60_37 s_1400095e0_35
#define s_144efbe60_38 s_140003a10_33
#define s_144efbe60_39 s_140003a10_33
#define s_144efbe60_40 s_140003a10_33
#define s_144efbe60_41 s_140003a10_33
#define s_144efbe60_42 s_140003a10_33
#define s_144efbe60_43 s_140003a10_33
#define s_144efbe60_44 s_140003a10_33
#define s_144efbe60_45 s_140003a10_33
#define s_144efbe60_46 s_140003a10_33
#define s_144efbe60_47 s_140003a10_33
#define s_144efbe60_48 s_140003a10_33
#define s_144efbe60_49 s_140003a10_33
#define s_144efbe60_50 s_140003a10_33
#define s_144efbe60_51 s_140003a10_33
#define s_144efbe60_52 s_140003a10_33
#define s_144efbe60_53 s_140003a10_33
#define s_144efbe60_54 s_140003a10_33
#define s_144efbe60_55 s_140003a10_33
#define s_144efbe60_56 s_140003a10_33
#define s_144efbe60_57 s_140003a10_33
#define s_144efbe60_58 s_140003a10_33
#define s_144efbe60_59 s_140003a10_33
#define s_144efbe60_60 s_140003a10_33

struct s_144efb9c0_34 {
    uint8_t _pad_0x0[4384];
    uint64_t f0x1120_64;
    uint8_t _pad_0x1128[216];
    uint64_t f0x1200_64;
    uint8_t _pad_0x1208[160];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efb9c0_34) == 4784, "");
struct s_144efbe60_34 {
    uint8_t _pad_0x0[4360];
    uint64_t f0x1108_64;
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efbe60_34) == 4784, "");
#define s_144efb9c0_0 class_14646f650

struct s_140004430_0;
#define s_144efb9c0_0 class_14646f650
struct class_14646f650;

extern uint16_t g_148f02db4;
extern uint8_t g_148fca548[];

void sub_144efb9c0(struct s_144efb9c0_0 *a1, uint8_t a2);
void sub_144efbcb0(struct s_140004430_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_144efbcc0(void);
void sub_144efbcd0(uint64_t a1);
void sub_144efbd20(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_144efbdc0(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_144efbe60(uint8_t a1);
void sub_144efc540(struct s_140004430_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
