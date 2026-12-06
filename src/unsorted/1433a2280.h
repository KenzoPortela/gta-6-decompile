#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433a2280_16 s_140004430_0
#define s_1433a2280_37 s_140032520_39
#define s_1433a2280_38 s_140032520_39
#define s_1433a2280_42 s_140032520_39
#define s_1433a2280_45 s_140032520_39
#define s_1433a2280_48 s_140032520_39
#define s_1433a2280_49 s_140032520_39
#define s_1433a2280_50 s_140032520_39
#define s_1433a2280_51 s_140032520_39
#define s_1433a2280_52 s_14088d640_43
#define s_1433a2280_32 s_140001550_32
#define s_1433a2280_33 s_140003a10_33
#define s_1433a2280_35 s_1400313f0_36
#define s_1433a2280_36 s_1401218b0_32
#define s_1433a2280_39 s_1433a2280_34
#define s_1433a2280_41 s_140f675d0_44
#define s_1433a2280_47 s_141467740_43
#define s_1433a2280_53 s_140003a10_33

struct s_1433a2280_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433a2280_34) == 48, "");
struct s_1433a2280_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint32_t f0x12_32;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433a2280_40) == 48, "");
struct s_1433a2280_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433a2280_43) == 48, "");
struct s_1433a2280_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433a2280_44) == 48, "");
struct s_1433a2280_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[10];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433a2280_46) == 48, "");

void sub_1433a2280(void);

#ifdef __cplusplus
}
#endif
