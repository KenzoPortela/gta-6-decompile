#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14522eca0_32 s_14004cb50_0
#define s_14522eca0_33 s_141caff30_50
#define s_14522eca0_34 s_14004cb50_0
#define s_14522eca0_35 s_140036ff0_33
#define s_14522eee0_32 s_1402ad380_34
#define s_14522ef30_0 s_140040120_33
#define s_14522f190_32 s_140032130_34
#define s_14522f1a0_32 s_140001550_32
#define s_14522f1a0_33 s_140003a10_33
#define s_14522f1a0_34 s_14000bb80_33

struct s_14522eca0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[47];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14522eca0_0) == 109, "");
struct s_14522f280_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14522f280_32) == 72, "");

struct s_14522eca0_0;
struct s_140040120_33;

void sub_14522eca0(struct s_14522eca0_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_14522eed0(struct s_14522ef30_0 *a1, uint32_t a2);
void *sub_14522eee0(struct s_14522ef30_0 *a1, uint32_t a2);
void *sub_14522ef30(struct s_14522ef30_0 *a1, uint32_t a2, void *a3);
int8_t sub_14522ef70(uint64_t a1, uint32_t a2, void *a3);
void *sub_14522f160(uint16_t a1);
int8_t sub_14522f190(uint16_t a1);
void *sub_14522f1a0(uint32_t a1, uint8_t a2, void *a3);
uint64_t sub_14522f280(uint32_t a1);

#ifdef __cplusplus
}
#endif
