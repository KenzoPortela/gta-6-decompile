#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435f0270_1 s_1400016d0_33
#define s_1435f0130_2 s_14018a690_0
#define s_1435f0340_0 s_14018a690_0
#define s_1435f0460_0 s_14018a690_0
#define s_1435f04f0_0 s_14018a690_0
#define s_1435f0570_33 s_14018a690_0
#define s_1435f0f20_0 s_14018a690_0
#define s_1435f1090_1 s_14018a690_0
#define s_1435f1090_34 s_14032f010_0
#define s_1435f1090_39 s_14032f010_1
#define s_1435f1090_41 s_14032f010_1
#define s_1435f1090_43 s_14032f010_1
#define s_1435f1090_44 s_14032f010_1
#define s_1435f1090_45 s_14032f010_1
#define s_1435f1090_46 s_14032f010_1
#define s_1435f1090_47 s_14032f010_1
#define s_1435f1090_48 s_14032f010_1
#define s_1435f1090_50 s_14032f010_1
#define s_1435f0270_0 s_141048bb0_33
#define s_1435f0570_35 s_141456cd0_0
#define s_1435f0130_32 s_140003730_35
#define s_1435f0130_33 s_14000b0e0_35
#define s_1435f0130_34 s_140001000_32
#define s_1435f0130_35 s_14000b0e0_35
#define s_1435f0270_32 s_140198c50_32
#define s_1435f0570_34 s_140006c10_32
#define s_1435f0570_37 s_14000b0e0_35
#define s_1435f0570_40 s_14000b0e0_35
#define s_1435f0570_41 s_14000cce0_41
#define s_1435f0f20_32 s_14000b0e0_35
#define s_1435f1090_3 s_14032f010_1
#define s_1435f1090_32 s_14000b0e0_35
#define s_1435f1090_33 s_140581910_39
#define s_1435f1090_35 s_1400065c0_32
#define s_1435f1090_36 s_140001550_33
#define s_1435f1090_37 s_140001550_33
#define s_1435f1090_38 s_140450eb0_36
#define s_1435f1090_40 s_140001550_33
#define s_1435f1090_42 s_14002dec0_2
#define s_1435f1090_49 s_140001550_33

struct s_1435f0570_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f0570_0) == 16, "");
struct s_1435f0570_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f0570_32) == 68, "");
struct s_1435f0570_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f0570_36) == 68, "");
struct s_1435f0570_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[51];
    uint8_t f0x4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f0570_38) == 76, "");
struct s_1435f0570_39 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435f0570_39) == 124, "");
#define s_1435f0270_33 class_146303640

struct s_14018a690_0;
struct s_141048bb0_33;
struct s_1400016d0_33;
struct s_14018a690_0;
struct s_14018a690_0;
struct s_14018a690_0;
struct s_1435f0570_0;
struct s_14018a690_0;
struct s_14018a690_0;

int8_t sub_1435f0130(int8_t a1, int8_t a2, struct s_1435f0130_2 *a3);
int32_t sub_1435f0270(struct s_1435f0270_0 *a1, struct s_1435f0270_1 *a2);
void sub_1435f0330(void *a1);
void sub_1435f0340(struct s_1435f0340_0 *a1);
void sub_1435f0460(struct s_1435f0460_0 *a1);
void sub_1435f04f0(struct s_1435f04f0_0 *a1, int32_t a2);
void sub_1435f0570(struct s_1435f0570_0 *a1);
int32_t sub_1435f0f20(struct s_1435f0f20_0 *a1);
void sub_1435f1090(uint32_t a1, struct s_1435f1090_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
