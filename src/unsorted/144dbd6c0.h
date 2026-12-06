#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dbd700_0 s_140004430_0
#define s_144dbd700_2 s_140032520_39
#define s_144dbd880_1 s_140032520_39
#define s_144dbda30_2 s_140032520_39
#define s_144dbe170_2 s_140032520_39
#define s_144dbe210_2 s_140032520_39
#define s_144dbe400_1 s_140032520_39
#define s_144dbe4b0_1 s_140032520_39
#define s_144dbe5f0_1 s_140032520_39
#define s_144dbf3c0_34 s_140032520_39
#define s_144dbd6c0_3 s_140037f30_1
#define s_144dbd880_0 s_144dbd700_32
#define s_144dbd920_0 s_144dbd700_32
#define s_144dbd8f0_32 s_140032520_42
#define s_144dbd920_2 s_140037f30_1
#define s_144dbda30_3 s_140037f30_1
#define s_144dbe210_0 s_144dbda30_3
#define s_144dbf3c0_32 s_144dbda30_3
#define s_144dc0070_32 s_144dbda30_3
#define s_144dbda30_32 s_140032520_42
#define s_144dbda30_33 s_1400095e0_34
#define s_144dbda30_34 s_140001830_35
#define s_144dbda30_37 s_144dbda30_35
#define s_144dbe2f0_0 s_144dbda30_35
#define s_144dbda30_36 s_140037f30_1
#define s_144dbda30_38 s_140037f30_1
#define s_144dbda30_39 s_140037f30_1
#define s_144dbe190_0 s_140cf0990_0
#define s_144dbe210_1 s_144dbe190_0
#define s_144dbe400_0 s_144dbe190_0
#define s_144dbe2c0_32 s_140037f30_1
#define s_144dbe340_0 s_140118cb0_43
#define s_144dbe340_1 s_140037f30_1
#define s_144dbe400_32 s_140032520_42
#define s_144dbe480_32 s_140037f30_1
#define s_144dbe5f0_0 s_144dbe4b0_32
#define s_144dbe660_32 s_140032520_42
#define s_144dbe690_32 s_140001550_32
#define s_144dbe690_33 s_140001550_33
#define s_144dbe690_34 s_140001550_33
#define s_144dbe690_35 s_140001550_33
#define s_144dbe690_36 s_140001550_33
#define s_144dbe690_37 s_140001550_33
#define s_144dbe690_38 s_140001550_33
#define s_144dbe690_39 s_140001550_33
#define s_144dbe690_40 s_140001550_33
#define s_144dbe690_41 s_140001550_33
#define s_144dbe690_42 s_140001550_33
#define s_144dbe690_43 s_140001550_33
#define s_144dbe690_44 s_140001550_33
#define s_144dbe690_45 s_140001550_33
#define s_144dbe690_46 s_140001550_33
#define s_144dbe690_47 s_140001550_33
#define s_144dbe690_48 s_140001550_33
#define s_144dbe690_49 s_140001550_33
#define s_144dbe690_50 s_140001550_33
#define s_144dbe690_51 s_140001550_33
#define s_144dbe690_52 s_140001550_33
#define s_144dbe690_53 s_140001550_33
#define s_144dbe690_54 s_140001550_33
#define s_144dbf3c0_33 s_142473e20_36
#define s_144dbf3c0_35 s_140032520_42
#define s_144dbf3c0_36 s_140032520_42
#define s_144dbf3c0_37 s_140005030_32
#define s_144dbf3c0_38 s_140001550_33
#define s_144dbf3c0_39 s_140032520_42
#define s_144dbf3c0_40 s_140005030_32
#define s_144dbf3c0_41 s_140001550_33
#define s_144dbf3c0_42 s_140001550_33
#define s_144dbf3c0_43 s_140032520_42
#define s_144dbf3c0_44 s_140005030_32
#define s_144dc0070_33 s_140545f50_0
#define s_144dc0070_34 s_140050480_35

struct s_144dbd700_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dbd700_32) == 24, "");
struct s_144dbda30_0 {
    uint8_t _pad_0x0[74128];
    uint32_t f0x12190_32;
    uint8_t _pad_0x12194[257];
    uint8_t f0x12295_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dbda30_0) == 74390, "");
struct s_144dbda30_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[74375];
    uint8_t f0x12295_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dbda30_35) == 74390, "");
struct s_144dbe4b0_0 {
    uint8_t _pad_0x0[74128];
    uint32_t f0x12190_32;
    uint32_t f0x12194_32;
    uint8_t _pad_0x12198[24];
    uint64_t f0x121b0_64;
    uint32_t f0x121b8_32;
    uint8_t _pad_0x121bc[4];
    uint32_t f0x121c0_32;
    uint8_t _pad_0x121c4[12];
    uint64_t f0x121d0_64;
    uint8_t _pad_0x121d8[296];
    uint32_t f0x12300_32;
    uint8_t _pad_0x12304[1124];
    uint64_t f0x12768_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dbe4b0_0) == 75632, "");
struct s_144dbe4b0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[1];
            uint32_t f0x13_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dbe4b0_32) == 23, "");
struct s_144dbf3c0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[14];
            uint8_t f0xe_8;
            uint8_t _pad_0xf[1];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[31];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[7];
            uint8_t f0x3f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dbf3c0_1) == 64, "");
struct s_144dc0070_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[14];
            uint8_t f0xe_8;
            uint8_t _pad_0xf[1];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[31];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dc0070_1) == 56, "");

struct s_140037f30_1;
struct s_140004430_0;
struct s_140032520_39;
struct s_144dbd700_32;
struct s_140032520_39;
struct s_144dbd700_32;
struct s_140037f30_1;
struct s_144dbda30_0;
struct s_140032520_39;
struct s_140037f30_1;
struct s_140032520_39;
struct s_140cf0990_0;
struct s_140037f30_1;
struct s_140cf0990_0;
struct s_140032520_39;
struct s_144dbda30_35;
struct s_140118cb0_43;
struct s_140037f30_1;
struct s_140cf0990_0;
struct s_140032520_39;
struct s_144dbe4b0_0;
struct s_140032520_39;
struct s_144dbe4b0_32;
struct s_140032520_39;
struct s_144dbf3c0_1;
struct s_144dc0070_1;

extern const uint8_t g_14674e450[];
extern uint32_t g_1475e7e60;
extern uint32_t g_1475e7e64;
extern uint32_t g_1475e7e68;
extern uint32_t g_1475e7e6c;
extern uint32_t g_1475e7e70;
extern uint32_t g_1475e7e74;
extern uint32_t g_1475e7e78;
extern uint32_t g_1475e7e7c;
extern uint32_t g_1475e7e80;
extern uint32_t g_1475e7e84;
extern uint32_t g_1475e7e88;
extern uint32_t g_1475e7e8c;
extern uint32_t g_1475e7e90;
extern uint32_t g_1475e7e94;
extern uint32_t g_1475e7e98;
extern uint32_t g_1475e7e9c;
extern uint32_t g_1475e7ea0;
extern uint32_t g_1475e7ea4;
extern uint32_t g_1475e7ea8;
extern uint32_t g_1475e7eac;
extern uint32_t g_1475e7eb0;
extern uint32_t g_1475e7eb4;

uint64_t sub_144dbd6c0(void *a1, uint64_t a2, void *a3, struct s_144dbd6c0_3 *a4, uint16_t a5, uint8_t a6);
void sub_144dbd700(struct s_144dbd700_0 *a1, uint64_t a2, struct s_144dbd700_2 *a3, struct s_144dbd920_2 *a4, uint16_t a5);
void sub_144dbd870(struct s_144dbd880_0 *a1, struct s_144dbd880_1 *a2);
void sub_144dbd880(struct s_144dbd880_0 *a1, struct s_144dbd880_1 *a2);
uint64_t sub_144dbd8f0(uint16_t a1);
void sub_144dbd920(struct s_144dbd920_0 *a1, uint8_t a2, struct s_144dbd920_2 *a3, uint16_t a4);
void sub_144dbd9e0(void *a1, uint32_t a2, uint16_t a3, uint8_t a4);
int32_t sub_144dbda30(struct s_144dbda30_0 *a1, uint8_t a2, struct s_144dbda30_2 *a3, struct s_144dbda30_3 *a4, uint16_t a5, uint8_t a6);
uint64_t sub_144dbe170(struct s_144dbe210_0 *a1, struct s_144dbe190_0 *a2, struct s_144dbe170_2 *a3);
void sub_144dbe190(struct s_144dbe190_0 *a1);
int32_t sub_144dbe1a0(uint8_t a1, uint32_t a2);
int32_t sub_144dbe210(struct s_144dbe210_0 *a1, struct s_144dbe210_1 *a2, struct s_144dbe210_2 *a3);
uint64_t sub_144dbe2c0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
uint64_t sub_144dbe2f0(struct s_144dbe2f0_0 *a1, struct s_144dbe4b0_1 *a2, struct s_144dbe340_1 *a3, uint16_t a4);
uint64_t sub_144dbe340(struct s_144dbe340_0 *a1, struct s_144dbe340_1 *a2, uint16_t a3);
struct s_144dbe400_1 *sub_144dbe400(struct s_144dbe400_0 *a1, struct s_144dbe400_1 *a2, struct s_144dbe210_0 *a3);
uint64_t sub_144dbe440(void *a1, uint64_t a2, uint16_t a3);
uint64_t sub_144dbe480(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
void *sub_144dbe4b0(struct s_144dbe4b0_0 *a1, struct s_144dbe4b0_1 *a2);
void sub_144dbe5e0(struct s_144dbe5f0_0 *a1, struct s_144dbe5f0_1 *a2);
void sub_144dbe5f0(struct s_144dbe5f0_0 *a1, struct s_144dbe5f0_1 *a2);
uint64_t sub_144dbe660(uint16_t a1);
int16_t sub_144dbe690(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4);
uint64_t sub_144dbf3c0(void *a1, struct s_144dbf3c0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);
uint64_t sub_144dbff70(uint64_t a1, uint64_t a2);
uint64_t sub_144dbff90(uint64_t a1, uint64_t a2);
int32_t sub_144dbffb0(uint16_t a1, uint32_t a2);
uint64_t sub_144dc0050(uint64_t a1, uint64_t a2);
uint64_t sub_144dc0070(void *a1, struct s_144dc0070_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5);
uint64_t sub_144dc04e0(uint64_t a1, uint64_t a2);
uint64_t sub_144dc0500(uint64_t a1, uint64_t a2);
uint64_t sub_144dc0520(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
