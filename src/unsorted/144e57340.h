#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e57340_32 s_140001550_32
#define s_144e57340_33 s_140003a10_33
#define s_144e57340_35 s_140057c80_38
#define s_144e57340_36 s_140003a10_33
#define s_144e57340_37 s_140003a10_33
#define s_144e57340_39 s_1400095e0_35
#define s_144e57340_40 s_140003a10_33
#define s_144e57340_41 s_140003a10_33
#define s_144e57340_42 s_140003a10_33
#define s_144e57340_43 s_140003a10_33
#define s_144e57340_44 s_140003a10_33
#define s_144e57340_45 s_140003a10_33
#define s_144e57340_46 s_140003a10_33
#define s_144e57340_47 s_140003a10_33
#define s_144e57340_48 s_140003a10_33
#define s_144e57340_49 s_140003a10_33
#define s_144e57340_50 s_140003a10_33
#define s_144e57340_51 s_140003a10_33
#define s_144e57340_52 s_140003a10_33
#define s_144e57340_53 s_140003a10_33
#define s_144e57340_54 s_140003a10_33
#define s_144e57340_55 s_140003a10_33
#define s_144e57340_56 s_140003a10_33
#define s_144e57340_57 s_140003a10_33
#define s_144e57340_58 s_140003a10_33
#define s_144e57340_59 s_140003a10_33
#define s_144e57340_60 s_140003a10_33
#define s_144e57340_61 s_140003a10_33
#define s_144e57340_62 s_140003a10_33
#define s_144e57340_63 s_140003a10_33
#define s_144e57340_64 s_140003a10_33
#define s_144e57340_65 s_140003a10_33
#define s_144e57340_66 s_140003a10_33
#define s_144e57340_67 s_140003a10_33
#define s_144e57340_68 s_140003a10_33
#define s_144e57340_69 s_140003a10_33

struct s_144e57340_34 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
    uint8_t _pad_0x10f0[24];
    uint64_t f0x1108_64;
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e57340_34) == 4784, "");
struct s_144e57340_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[74560];
    uint32_t f0x12368_32;
    uint8_t _pad_0x1236c[2];
    uint16_t f0x1236e_16;
    uint8_t _pad_0x12370[120];
    uint32_t f0x123e8_32;
    uint8_t _pad_0x123ec[2];
    uint16_t f0x123ee_16;
    uint8_t _pad_0x123f0[304];
    uint64_t f0x12520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e57340_38) == 75048, "");

uint64_t sub_144e57340(uint8_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
