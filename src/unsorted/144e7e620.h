#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e7e620_35 s_140004430_0
#define s_144e7e620_40 s_140004430_0
#define s_144e7e620_39 s_140032520_34
#define s_144e7e620_0 s_1443c6070_36
#define s_144e7e620_36 s_1443c67c0_38
#define s_144e7e620_42 s_144da8bd0_33
#define s_144e7e620_32 s_140001550_32
#define s_144e7e620_33 s_140003a10_33
#define s_144e7e620_34 s_140003a10_33
#define s_144e7e620_37 s_140003a10_33
#define s_144e7e620_38 s_140003a10_33
#define s_144e7e620_41 s_140003a10_33
#define s_144e7e620_43 s_140003a10_33
#define s_144e7e620_44 s_140003a10_33
#define s_144e7e620_45 s_140003a10_33
#define s_144e7e620_46 s_140003a10_33
#define s_144e7e620_47 s_140003a10_33
#define s_144e7e620_48 s_140003a10_33
#define s_144e7e620_49 s_140003a10_33
#define s_144e7e620_50 s_140003a10_33
#define s_144e7ee50_0 s_1401d77d0_1

struct s_144e7e620_16 {
    uint8_t _pad_0x0[4640];
    uint64_t f0x1220_64;
    uint8_t _pad_0x1228[128];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[16];
    uint8_t f0x12c0_8;
    uint8_t f0x12c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7e620_16) == 4802, "");

struct s_1443c6070_36;
struct s_144e7e620_16;
struct s_1401d77d0_1;

struct s_144e7e620_16 *sub_144e7e620(struct s_144e7e620_0 *a1, int32_t a2, struct s_144e7ee50_0 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
