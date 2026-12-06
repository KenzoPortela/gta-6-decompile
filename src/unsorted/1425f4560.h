#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425f4850_16 s_140004430_0
#define s_1425f4850_36 s_140004430_0
#define s_1425f4560_32 s_140032520_39
#define s_1425f4560_33 s_140032520_39
#define s_1425f4850_34 s_140032520_39
#define s_1425f4560_1 s_140032520_50
#define s_1425f4560_0 s_1404f40b0_1
#define s_1425f4850_0 s_1404f40b0_1
#define s_1425f4630_32 s_140001550_32
#define s_1425f4630_33 s_140003a10_33
#define s_1425f4630_34 s_1400313f0_36
#define s_1425f46d0_33 s_1400ba990_41
#define s_1425f46d0_34 s_140007210_32
#define s_1425f46d0_35 s_14005a760_32
#define s_1425f46d0_36 s_1425f46d0_16
#define s_1425f4850_32 s_140001550_32
#define s_1425f4850_33 s_140003a10_33
#define s_1425f4850_35 s_1400313f0_36
#define s_1425f4850_37 s_140003a10_33
#define s_1425f4850_38 s_140003a10_33
#define s_1425f4850_39 s_140003a10_33
#define s_1425f4850_40 s_140003a10_33
#define s_1425f4850_41 s_140003a10_33
#define s_1425f4850_42 s_140003a10_33
#define s_1425f4850_43 s_140003a10_33
#define s_1425f4850_44 s_140003a10_33
#define s_1425f4850_45 s_140003a10_33
#define s_1425f4850_46 s_140003a10_33
#define s_1425f4850_47 s_140125ba0_49
#define s_1425f4850_48 s_140125ba0_49
#define s_1425f4850_49 s_140003a10_33
#define s_1425f4850_50 s_140003a10_33
#define s_1425f4850_51 s_140003a10_33
#define s_1425f4850_52 s_140003a10_33
#define s_1404f40b0_1 s_140124760_0
#define s_1452b8c20_3 s_140032520_50

struct s_1425f46d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425f46d0_0) == 16, "");
struct s_1425f46d0_16 {
    uint8_t _pad_0x0[74389];
    uint8_t f0x12295_8;
    uint8_t _pad_0x12296[1202];
    uint64_t f0x12748_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425f46d0_16) == 75600, "");
struct s_1425f46d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425f46d0_32) == 19, "");

struct s_140124760_0;
struct s_140032520_50;
struct s_1425f46d0_0;
struct s_140124760_0;
struct s_140032520_50;

extern uint8_t g_148770159;
extern uint64_t g_148770190;
extern uint16_t g_148770198;
extern uint64_t g_1487701a8;
extern uint16_t g_1487701b0;
extern uint16_t g_1487701ba;
extern uint8_t g_148770300[];
extern v128_t g_148770310;
extern uint8_t g_148770320[];
extern v128_t g_148770330;
extern uint8_t g_148770390[];

void sub_1425f4560(struct s_1425f4560_0 *a1, struct s_1425f4560_1 *a2);
void *sub_1425f45f0(void);
uint64_t sub_1425f4600(void);
void *sub_1425f4610(int32_t a1);
void *sub_1425f4620(int32_t a1);
void sub_1425f4630(void);
void sub_1425f46d0(struct s_1425f46d0_0 *a1);
void sub_1425f4850(struct s_1425f4850_0 *a1, struct s_1452b8c20_3 *a2);

#ifdef __cplusplus
}
#endif
