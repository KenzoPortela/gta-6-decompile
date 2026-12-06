#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143be4300_33 s_1400016d0_33
#define s_143be4300_34 s_14002cd70_0
#define s_143be4300_40 s_14002eb40_47
#define s_143be4300_41 s_14002eb40_47
#define s_143be4300_1 s_140064010_0
#define s_143be4300_32 s_140001550_32
#define s_143be4300_35 s_140003a10_33
#define s_143be4300_37 s_140003a10_33
#define s_143be4300_38 s_140003a10_33
#define s_143be4300_39 s_140003a10_33
#define s_143be4300_42 s_140003a10_33
#define s_143be4300_43 s_140003a10_33
#define s_143be4300_44 s_1400095e0_35
#define s_143be4300_45 s_140003a10_33
#define s_143be4300_46 s_140003a10_33
#define s_143be4300_47 s_140003a10_33
#define s_143be4300_48 s_140003a10_33
#define s_143be4300_49 s_140003a10_33
#define s_143be4300_50 s_140038110_0
#define s_143be4300_51 s_140003a10_33
#define s_143be4300_52 s_140003a10_33
#define s_143be4300_53 s_1400065c0_32
#define s_143be4300_54 s_1400065c0_32
#define s_143be4300_55 s_140003a10_33
#define s_143be4300_56 s_140096f50_160

struct s_143be4300_36 {
    uint8_t _pad_0x0[2853];
    uint8_t f0xb25_8;
    uint8_t _pad_0xb26[1988];
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[198];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be4300_36) == 5185, "");

struct s_140064010_0;

void sub_143be4300(uint64_t a1, struct s_143be4300_1 *a2);

#ifdef __cplusplus
}
#endif
