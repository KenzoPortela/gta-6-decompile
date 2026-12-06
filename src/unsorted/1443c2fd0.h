#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443c38a0_37 s_140004430_0
#define s_1443c4370_1 s_140004430_0
#define s_1443c38a0_39 s_140057300_32
#define s_1443c30a0_0 s_140acae90_0
#define s_1443c30f0_32 s_140001550_32
#define s_1443c30f0_33 s_140003a10_33
#define s_1443c30f0_34 s_14247af60_34
#define s_1443c30f0_35 s_140003a10_33
#define s_1443c3890_0 s_14169f970_2
#define s_1443c38a0_32 s_140001550_32
#define s_1443c38a0_34 s_140003a10_33
#define s_1443c38a0_35 s_1400313f0_36
#define s_1443c38a0_36 s_140003a10_33
#define s_1443c38a0_40 s_140003a10_33
#define s_1443c38a0_41 s_140070be0_0
#define s_1443c38a0_42 s_140003a10_33
#define s_1443c38a0_43 s_140003a10_33
#define s_1443c38a0_44 s_140003a10_33
#define s_1443c38a0_45 s_140003a10_33
#define s_1443c38a0_46 s_140003a10_33
#define s_1443c4140_32 s_140001550_32
#define s_1443c4140_33 s_140003a10_33
#define s_1443c4140_34 s_140003a10_33
#define s_1443c4370_0 s_1443c4140_35
#define s_1443c4140_36 s_140070be0_0
#define s_1443c4370_2 s_14249d0f0_1
#define s_1443c4370_32 s_140001550_32
#define s_1443c4370_33 s_140057c80_38
#define s_1443c4370_35 s_140003a10_33
#define s_1443c4370_36 s_140003a10_33
#define s_1443c4370_38 s_140003a10_33
#define s_1443c4370_39 s_1443c4370_37
#define s_1443c4370_40 s_140003a10_33
#define s_1443c4370_41 s_140003a10_33
#define s_1443c4370_42 s_140003a10_33
#define s_1443c4370_43 s_140003a10_33
#define s_1443c4370_44 s_140003a10_33

struct s_1443c38a0_0 {
    uint8_t _pad_0x0[1108];
    uint32_t f0x454_32;
    uint32_t f0x458_32;
    uint8_t _pad_0x45c[212];
    uint64_t f0x530_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c38a0_0) == 1336, "");
struct s_1443c38a0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c38a0_33) == 57, "");
struct s_1443c38a0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c38a0_38) == 32, "");
struct s_1443c4140_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c4140_35) == 32, "");
struct s_1443c4370_34 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
    uint8_t _pad_0x10f0[24];
    uint64_t f0x1108_64;
    uint8_t _pad_0x1110[408];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c4370_34) == 4784, "");
struct s_1443c4370_37 {
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c4370_37) == 1288, "");
#define s_1443c33f0_0 class_14641ce20
#define s_1443c3860_0 class_14641ce20

struct class_14630bae0;
struct class_14641ce20;
struct class_1465f6860;
struct s_140acae90_0;
struct s_14169f970_2;
struct s_1443c4140_35;
struct s_140004430_0;
struct s_14249d0f0_1;

extern uint8_t g_149c3b7a8;
extern uint8_t g_149c3ba30[];
extern uint8_t g_149c3be88[];
extern uint32_t g_149c3d660;
extern uint8_t g_149c3d670[];
extern uint8_t g_149c3d678[];
extern uint8_t g_149c3d680[];
extern uint8_t g_149c3d698[];
extern uint8_t g_149c3d6a0[];
extern uint8_t g_149c3d6a8[];
extern uint8_t g_149c3d7d0;
extern uint32_t g_149c3d7d4;
extern uint32_t g_149c3d7d8;
extern uint32_t g_149c3d7dc;
extern uint32_t g_149c3d7e0;

uint64_t sub_1443c2fd0(void);
uint64_t sub_1443c2fe0(void);
uint64_t sub_1443c2ff0(void);
uint64_t sub_1443c3030(void);
struct class_14630bae0 *sub_1443c3070(struct class_14630bae0 *a1, uint32_t a2);
void sub_1443c30a0(struct s_1443c30a0_0 *a1, uint64_t a2);
int8_t sub_1443c30b0(void);
void sub_1443c33f0(struct class_14641ce20 *a1);
void sub_1443c3860(struct class_14641ce20 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
void sub_1443c3890(struct s_1443c3890_0 *a1);
void sub_1443c38a0(struct class_14641ce20 *a1);
int8_t sub_1443c4140(uint64_t a1);
void sub_1443c4370(struct s_1443c4370_0 *a1, struct s_1443c4370_1 *a2, struct s_1443c4370_2 *a3);

#ifdef __cplusplus
}
#endif
