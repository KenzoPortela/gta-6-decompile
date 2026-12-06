#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429dfb90_49 s_140008d40_0
#define s_1429dfb90_32 s_140001550_32
#define s_1429dfb90_33 s_140006c10_32
#define s_1429dfb90_35 s_140003a10_33
#define s_1429dfb90_37 s_140003a10_33
#define s_1429dfb90_38 s_140003a10_33
#define s_1429dfb90_39 s_140003a10_33
#define s_1429dfb90_40 s_140003a10_33
#define s_1429dfb90_41 s_140003a10_33
#define s_1429dfb90_42 s_140003a10_33
#define s_1429dfb90_43 s_140003a10_33
#define s_1429dfb90_44 s_140003a10_33
#define s_1429dfb90_45 s_140006c10_32
#define s_1429dfb90_46 s_14007a7f0_2
#define s_1429dfb90_47 s_140006c10_32
#define s_1429dfb90_50 s_140fa8740_33
#define s_1429e0750_32 s_140006c10_32

struct s_1429dfb90_34 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429dfb90_34) == 5240, "");
struct s_1429dfb90_36 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[14680];
    uint32_t f0x3988_32;
    uint8_t _pad_0x398c[4];
    uint64_t f0x3990_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429dfb90_36) == 14744, "");
struct s_1429dfb90_48 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429dfb90_48) == 16, "");

uint64_t sub_1429dfaf0(uint32_t a1);
void sub_1429dfb90(void);
void sub_1429e0720(void);
void sub_1429e0730(void);
void sub_1429e0750(void);

#ifdef __cplusplus
}
#endif
