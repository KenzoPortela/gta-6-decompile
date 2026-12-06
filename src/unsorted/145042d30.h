#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145043650_33 s_140059f30_0
#define s_145043650_0 s_14006aa70_0
#define s_145043650_32 s_14011d5f0_0
#define s_145042d70_0 s_14018a690_0
#define s_145042d70_38 s_14018a690_1
#define s_145043650_2 s_141662f00_32
#define s_1450435b0_0 s_144c39840_34
#define s_145042d70_32 s_140001440_32
#define s_145042d70_33 s_14003eee0_32
#define s_145042d70_35 s_140001440_32
#define s_145042d70_36 s_14003eee0_32
#define s_145042d70_37 s_140001440_34
#define s_145042d70_39 s_140001440_32
#define s_145042d70_40 s_14003eee0_32
#define s_145042d70_42 s_140004550_1
#define s_145042d70_43 s_14016fd00_34
#define s_145042d70_44 s_1400b7600_35
#define s_145043510_32 s_143d0e880_32
#define s_145043560_32 s_143d0e880_32
#define s_1450435b0_32 s_140001440_34
#define s_145043650_35 s_14000b830_32
#define s_1450436f0_32 s_140031a00_38
#define s_1450437b0_1 s_1406f8640_33
#define s_1450437b0_32 s_1400856c0_33
#define s_1450437b0_34 s_14003d350_40
#define s_141662f00_32 s_140055980_0

struct s_145042d70_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[65];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1];
    uint8_t f0x4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145042d70_34) == 76, "");
struct s_145042d70_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[60];
    uint16_t f0x44_16;
    uint8_t _pad_0x46[3];
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145042d70_41) == 74, "");
struct s_145042d70_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[65];
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145042d70_45) == 74, "");
struct s_145043650_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145043650_34) == 40, "");
struct s_1450436f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[240];
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[8];
            uint8_t f0xf9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[240];
            uint64_t f0xf0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450436f0_0) == 250, "");
struct s_145043740_0 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145043740_0) == 256, "");
struct s_1450437b0_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450437b0_33) == 232, "");

struct s_14018a690_0;
struct s_144c39840_34;
struct s_14006aa70_0;
struct s_140055980_0;
struct s_1450436f0_0;
struct s_145043740_0;
struct s_1406f8640_33;

void sub_145042d30(void);
void sub_145042d70(struct s_145042d70_0 *a1);
void *sub_145043510(uint32_t a1);
void *sub_145043560(uint32_t a1);
void sub_1450435b0(struct s_1450435b0_0 *a1, uint8_t a2);
void sub_145043650(struct s_145043650_0 *a1, uint8_t a2, struct s_145043650_2 *a3);
uint64_t sub_1450436f0(struct s_1450436f0_0 *a1, uint8_t a2);
uint64_t sub_145043740(struct s_145043740_0 *a1, uint32_t a2, uint64_t a3);
int8_t sub_1450437b0(uint32_t a1, struct s_1450437b0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
