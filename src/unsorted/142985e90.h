#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429864e0_0 s_140107cf0_0
#define s_142986260_0 s_140203c40_32
#define s_142986350_2 s_140014c20_0
#define s_142986b40_1 s_140123730_33
#define s_142986cb0_2 s_140040120_33
#define s_1429879c0_2 s_140040120_33
#define s_1429879c0_3 s_140123730_33

struct s_1429861b0_0 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429861b0_0) == 273, "");
struct s_142986280_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[6];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[6];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[6];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
    uint8_t _pad_0xca[6];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[6];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142986280_0) == 234, "");
struct s_142986350_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[104];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint8_t f0x88_8;
            uint8_t f0x89_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[131];
            uint32_t f0x83_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142986350_32) == 138, "");
struct s_1429864b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429864b0_32) == 137, "");
struct s_1429869a0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[3];
            uint8_t f0xf_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429869a0_1) == 16, "");

struct s_1429861b0_0;
struct s_140203c40_32;
struct s_142986280_0;
struct s_140014c20_0;
struct s_140107cf0_0;
struct s_1429869a0_1;
struct s_140123730_33;
struct s_140040120_33;
struct s_140040120_33;
struct s_140123730_33;

extern const uint8_t g_14674bd28[];
extern uint8_t g_149a36b78[];
extern uint16_t g_149a36b80;
extern uint64_t g_149a36bc8;
extern uint16_t g_149a36bd0;
extern uint64_t g_149a36bd8;
extern uint16_t g_149a36be0;
extern uint64_t g_149a36be8;
extern uint16_t g_149a36bf0;

void sub_142985e90(void *a1, void *a2);
uint64_t sub_142985eb0(uint64_t a1, uint32_t a2, void *a3);
uint64_t sub_142985f30(void *a1, void *a2, int32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
void sub_1429860e0(void *a1, void *a2, uint32_t a3);
int32_t sub_142986110(uint32_t a1);
uint64_t sub_142986190(uint32_t a1);
void sub_1429861b0(struct s_1429861b0_0 *a1);
uint64_t sub_142986260(struct s_142986260_0 *a1);
uint64_t sub_142986280(struct s_142986280_0 *a1);
int32_t sub_142986340(void *a1, void *a2);
void sub_142986350(void *a1, void *a2, struct s_142986350_2 *a3);
void sub_1429864b0(void *a1);
void sub_1429864e0(struct s_1429864e0_0 *a1);
int32_t sub_142986500(void *a1, uint32_t a2, void *a3, void *a4);
int32_t sub_1429865f0(void *a1, void *a2);
int32_t sub_1429867d0(void *a1);
int8_t sub_142986960(void *a1);
int8_t sub_142986980(void *a1, struct s_1429869a0_1 *a2);
int32_t sub_1429869a0(void *a1, struct s_1429869a0_1 *a2);
int8_t sub_142986ab0(void *a1);
void sub_142986b40(void *a1, struct s_142986b40_1 *a2);
int32_t sub_142986cb0(void *a1, uint64_t a2, struct s_142986cb0_2 *a3, void *a4);
int16_t sub_142986ff0(int32_t a1);
void *sub_142987010(uint32_t a1, uint32_t a2);
int32_t sub_142987030(int32_t a1);
void sub_142987450(void *a1, void *a2);
void *sub_1429874c0(void *a1, uint32_t a2);
void *sub_142987530(void *a1);
void sub_142987720(void *a1);
void *sub_142987730(void *a1);
void sub_1429877e0(void *a1);
void *sub_1429877f0(void *a1, uint32_t a2);
void sub_1429879c0(void *a1, uint64_t a2, struct s_1429879c0_2 *a3, struct s_1429879c0_3 *a4);
void sub_142987c60(void *a1, int32_t a2, int32_t a3);
void *sub_142987cd0(void *a1);

#ifdef __cplusplus
}
#endif
