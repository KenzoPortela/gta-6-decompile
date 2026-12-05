#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453aebc0_35 s_14002cd70_0
#define s_1453aebc0_44 s_14002eb40_47
#define s_1453aebc0_0 s_1402b2330_0
#define s_1453aebc0_56 s_140697a50_32
#define s_1453aebc0_32 s_140001550_32
#define s_1453aebc0_34 s_1400095a0_32
#define s_1453aebc0_36 s_140003a10_33
#define s_1453aebc0_39 s_14000bb40_32
#define s_1453aebc0_40 s_140003a10_33
#define s_1453aebc0_41 s_140003a10_33
#define s_1453aebc0_42 s_140003a10_33
#define s_1453aebc0_43 s_140003a10_33
#define s_1453aebc0_45 s_140038110_0
#define s_1453aebc0_46 s_140003a10_33
#define s_1453aebc0_47 s_140003a10_33
#define s_1453aebc0_48 s_140003a10_33
#define s_1453aebc0_49 s_140003a10_33
#define s_1453aebc0_50 s_140003a10_33
#define s_1453aebc0_51 s_140003a10_33
#define s_1453aebc0_52 s_140096f50_165
#define s_1453aebc0_53 s_140003a10_33
#define s_1453aebc0_54 s_1400095e0_35
#define s_1453aebc0_55 s_140003a10_33

struct s_1453aebc0_33 {
    uint8_t _pad_0x0[4842];
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[332];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453aebc0_33) == 5185, "");
struct s_1453aebc0_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453aebc0_37) == 184, "");
struct s_1453aebc0_38 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453aebc0_38) == 136, "");

struct s_1402b2330_0;

void sub_1453aebc0(struct s_1453aebc0_0 *a1, void *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
