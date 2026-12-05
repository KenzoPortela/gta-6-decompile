#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414360f0_38 s_140004430_0
#define s_141436450_38 s_140004430_0
#define s_1414360f0_40 s_140032520_39
#define s_1414360f0_44 s_140032520_39
#define s_141436450_40 s_140032520_39
#define s_141436450_44 s_140032520_39
#define s_141435d30_32 s_140001550_32
#define s_141435d30_33 s_140014c20_0
#define s_141435d30_34 s_140003a10_33
#define s_141435d30_36 s_140003a10_33
#define s_141435d30_37 s_140003a10_33
#define s_1414360f0_32 s_140001550_32
#define s_1414360f0_33 s_140b1a1d0_0
#define s_1414360f0_34 s_140003a10_33
#define s_1414360f0_36 s_140003a10_33
#define s_1414360f0_37 s_140003a10_33
#define s_1414360f0_39 s_1401218b0_32
#define s_1414360f0_41 s_140003a10_33
#define s_1414360f0_43 s_1401218b0_32
#define s_141436450_32 s_140001550_32
#define s_141436450_33 s_140b1a1d0_0
#define s_141436450_34 s_140003a10_33
#define s_141436450_35 s_1414360f0_35
#define s_141436450_36 s_140003a10_33
#define s_141436450_37 s_140003a10_33
#define s_141436450_39 s_1401218b0_32
#define s_141436450_41 s_140003a10_33
#define s_141436450_43 s_1401218b0_32

struct s_141435d30_35 {
    uint8_t _pad_0x0[2424];
    uint32_t f0x978_32;
    uint8_t _pad_0x97c[2308];
    uint8_t f0x1280_8;
    uint8_t _pad_0x1281[55];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141435d30_35) == 4800, "");
struct s_1414360f0_35 {
    uint8_t _pad_0x0[2424];
    uint32_t f0x978_32;
    uint8_t f0x97c_8;
    uint8_t _pad_0x97d[2307];
    uint8_t f0x1280_8;
    uint8_t _pad_0x1281[15];
    uint8_t f0x1290_8;
    uint8_t _pad_0x1291[23];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414360f0_35) == 4784, "");
struct s_1414360f0_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414360f0_42) == 48, "");
struct s_141436450_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141436450_42) == 48, "");

void sub_141435d30(uint32_t a1);
void sub_1414360f0(void);
void sub_141436450(void);

#ifdef __cplusplus
}
#endif
