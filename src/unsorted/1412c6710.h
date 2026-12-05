#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412c6c80_1 s_1400016d0_33
#define s_1412c6f00_0 s_1400016d0_33
#define s_1412c68b0_34 s_140066dc0_0
#define s_1412c6740_32 s_140001550_32
#define s_1412c6740_33 s_140001550_33
#define s_1412c68b0_32 s_14020a340_34
#define s_1412c6a60_1 s_140003340_34
#define s_1412c6a60_32 s_140001550_32
#define s_1412c6a60_33 s_140003a10_33
#define s_1412c6a60_34 s_140003fc0_33
#define s_1412c6a60_35 s_140003a10_33
#define s_1412c6a60_36 s_140001550_33
#define s_1412c6a60_37 s_140001550_33
#define s_1412c6a60_38 s_140040120_33
#define s_1412c6a60_39 s_140040120_33
#define s_1412c6a60_40 s_140003a10_33
#define s_1412c6c80_32 s_140001550_32
#define s_1412c6c80_33 s_140003a10_33
#define s_1412c6c80_34 s_140003fc0_33
#define s_1412c6c80_35 s_140050480_35
#define s_1412c6f40_32 s_1401f7500_130
#define s_1412c70b0_1 s_140014c20_0
#define s_1412c70b0_2 s_140014c20_0
#define s_1412c7180_32 s_140001550_32
#define s_1412c7180_33 s_140003a10_33
#define s_1412c7180_34 s_140003fc0_33
#define s_1412c7180_35 s_140001440_32
#define s_1412c7180_38 s_140001440_32
#define s_1412c7460_33 s_140007340_32
#define s_1412c7460_35 s_140001440_32
#define s_1412c7460_36 s_140c812f0_34

struct s_1412c68b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c68b0_33) == 170, "");
struct s_1412c68b0_35 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint64_t f0xc_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c68b0_35) == 20, "");
struct s_1412c7460_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c7460_32) == 4232, "");
struct s_1412c7460_34 {
    uint8_t _pad_0x0[62];
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[137];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c7460_34) == 204, "");
#define s_1412c6f80_2 class_1462e68f0
#define s_1412c7180_37 class_146303640
#define s_1412c73f0_0 class_146303640
#define s_1412c7460_37 class_146303640
#define s_1412c7180_36 class_146528800

struct class_1465a4360;
struct s_140003340_34;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1412c6f80_2 class_1462e68f0
struct class_1462e68f0;
struct s_140014c20_0;
struct s_140014c20_0;
#define s_1412c73f0_0 class_146303640
struct class_146303640;

extern const uint8_t g_1463cb618[];
extern const uint8_t g_1463cb620[];
extern uint8_t g_147f05790[];
extern uint32_t g_147f05794;
extern uint8_t g_147f057a0[];
extern uint64_t g_147f05b20;
extern uint32_t g_147f05b24;
extern uint8_t g_147f05b28[];
extern uint8_t g_147f05b70[];
extern uint8_t g_147f05c78[];
extern uint8_t g_147f05c7c[];
extern uint64_t g_147f097a0;
extern uint32_t g_147f097a4;
extern uint8_t g_147f097a8[];
extern uint8_t g_147f097b8[];
extern uint8_t g_147f097e0[];
extern uint8_t g_147f097e4[];
extern uint32_t g_147f0a2e8;
extern uint64_t g_147f0a460;

void sub_1412c6710(struct s_1412c6c80_1 *a1, struct s_1412c6a60_1 *a2, uint32_t a3);
void sub_1412c6740(void);
void sub_1412c67a0(struct s_1412c6c80_1 *a1, struct s_1412c6a60_1 *a2, uint32_t a3);
int32_t sub_1412c6880(uint32_t a1, uint32_t a2);
int32_t sub_1412c68b0(uint32_t a1, int32_t a2);
void sub_1412c6a60(void *a1, struct s_1412c6a60_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_1412c6c80(void *a1, struct s_1412c6c80_1 *a2, void *a3);
int32_t sub_1412c6ec0(uint32_t a1, uint8_t a2);
int8_t sub_1412c6f00(struct s_1412c6f00_0 *a1);
int32_t sub_1412c6f40(uint32_t a1);
int32_t sub_1412c6f80(void *a1, void *a2, struct s_1412c6f80_2 *a3);
int8_t sub_1412c70b0(void *a1, struct s_1412c70b0_1 *a2, struct s_1412c70b0_2 *a3);
void sub_1412c7180(void *a1, void *a2, void *a3);
uint64_t sub_1412c73f0(struct s_1412c73f0_0 *a1, void *a2);
int8_t sub_1412c7460(uint32_t a1, void *a2);
void sub_1412c7500(void);
void sub_1412c7580(void);
void sub_1412c7610(void);

#ifdef __cplusplus
}
#endif
