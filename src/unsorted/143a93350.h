#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a93390_32 s_140001550_32
#define s_143a93390_33 s_140003fc0_33
#define s_143a93390_34 s_140003a10_33
#define s_143a93390_35 s_140003a10_33
#define s_143a93390_36 s_140003a10_33
#define s_143a93390_37 s_140003a10_33
#define s_143a93390_38 s_140003a10_33
#define s_143a93390_39 s_140003a10_33
#define s_143a93390_40 s_140003a10_33
#define s_143a93390_41 s_140003a10_33
#define s_143a93390_42 s_140003a10_33
#define s_143a93390_43 s_140003a10_33

struct s_143a93390_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[12];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[12];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[12];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[12];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a93390_0) == 224, "");

struct s_143a93390_0;

struct s_143a93390_0 *sub_143a93350(void);
void sub_143a93380(uint64_t a1, struct s_143a93390_0 *a2);
struct s_143a93390_0 *sub_143a93390(struct s_143a93390_0 *a1);

#ifdef __cplusplus
}
#endif
