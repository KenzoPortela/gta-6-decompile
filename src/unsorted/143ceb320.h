#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ceb320_52 s_140671f60_34
#define s_143ceb320_32 s_140001550_32
#define s_143ceb320_33 s_1400682f0_33
#define s_143ceb320_34 s_1400682f0_33
#define s_143ceb320_36 s_140014c20_0
#define s_143ceb320_37 s_140003340_34
#define s_143ceb320_38 s_1400682f0_33
#define s_143ceb320_39 s_140014c20_0
#define s_143ceb320_40 s_140003340_34
#define s_143ceb320_41 s_1400682f0_33
#define s_143ceb320_42 s_143ceb320_35
#define s_143ceb320_43 s_140003a10_33
#define s_143ceb320_44 s_140003a10_33
#define s_143ceb320_45 s_140003a10_33
#define s_143ceb320_46 s_140003a10_33
#define s_143ceb320_47 s_140003a10_33
#define s_143ceb320_48 s_140003a10_33
#define s_143ceb320_49 s_1400fb700_33
#define s_143ceb320_50 s_140003a10_33
#define s_143ceb320_51 s_1404e20c0_32
#define s_143ceb320_53 s_140003a10_33
#define s_143ceb320_54 s_1404e20c0_32
#define s_143cebb00_32 s_140001550_32
#define s_143cebb00_33 s_140003a10_33
#define s_143cebb00_34 s_140aec460_34
#define s_143cebb00_35 s_140003a10_33
#define s_143cebb00_36 s_140003a10_33
#define s_143cebb00_37 s_140003a10_33
#define s_143cebb00_38 s_1404e20c0_32
#define s_143cebd70_32 s_140001550_32
#define s_143cebd70_33 s_140003a10_33
#define s_143cebd70_34 s_140aec460_34
#define s_143cebd70_35 s_140003a10_33
#define s_143cebd70_36 s_140003a10_33
#define s_143cebd70_37 s_140003a10_33
#define s_143cebd70_38 s_1404e20c0_32

struct s_143ceb320_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[29];
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ceb320_35) == 46, "");
struct s_143cebfe0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cebfe0_32) == 72, "");

extern const uint8_t g_146540b98[];

void sub_143ceb320(void);
void sub_143cebb00(uint32_t a1, uint64_t a2, uint32_t a3);
void sub_143cebd70(uint32_t a1, uint64_t a2, uint64_t a3);
void *sub_143cebfe0(void *a1);

#ifdef __cplusplus
}
#endif
