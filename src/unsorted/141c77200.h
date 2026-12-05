#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c77200_0 s_1400056a0_0
#define s_141c77ae0_0 s_141c77200_0
#define s_141c77cc0_0 s_141c77200_0
#define s_141c785f0_0 s_141c77200_0
#define s_141c77200_32 s_1401a0620_0
#define s_141c7ac70_0 s_141c77460_0
#define s_141c77460_32 s_140003340_34
#define s_141c77460_33 s_1400189b0_35
#define s_141c77cc0_1 s_1400155c0_1
#define s_141c77cc0_34 s_1400189b0_35
#define s_141c785f0_33 s_1400189b0_35
#define s_141c78860_1 s_140004ce0_1
#define s_141c78860_33 s_140384c90_32

struct s_141c77460_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2072];
    uint64_t f0x830_64;
    uint8_t _pad_0x838[2072];
    uint64_t f0x1050_64;
    uint8_t _pad_0x1058[2072];
    uint64_t f0x1870_64;
    uint8_t _pad_0x1878[2072];
    uint64_t f0x2090_64;
    uint8_t _pad_0x2098[2072];
    uint64_t f0x28b0_64;
    uint8_t _pad_0x28b8[2072];
    uint64_t f0x30d0_64;
    uint8_t _pad_0x30d8[2072];
    uint64_t f0x38f0_64;
    uint8_t _pad_0x38f8[2072];
    uint64_t f0x4110_64;
    uint8_t _pad_0x4118[2072];
    uint64_t f0x4930_64;
    uint8_t _pad_0x4938[2072];
    uint64_t f0x5150_64;
    uint8_t _pad_0x5158[2072];
    uint64_t f0x5970_64;
    uint8_t _pad_0x5978[2072];
    uint64_t f0x6190_64;
    uint8_t _pad_0x6198[2072];
    uint64_t f0x69b0_64;
    uint8_t _pad_0x69b8[2072];
    uint64_t f0x71d0_64;
    uint8_t _pad_0x71d8[2072];
    uint64_t f0x79f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c77460_0) == 31224, "");
struct s_141c77ae0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[33300];
            uint64_t f0x8218_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c77ae0_32) == 33312, "");
struct s_141c77cc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2064];
    uint64_t f0x820_64;
    uint8_t _pad_0x828[2072];
    uint64_t f0x1040_64;
    uint8_t _pad_0x1048[2072];
    uint64_t f0x1860_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c77cc0_32) == 6248, "");
struct s_141c77cc0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c77cc0_33) == 32, "");
struct s_141c785f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c785f0_32) == 32, "");
struct s_141c78860_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c78860_32) == 40, "");
struct s_141c7ac70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2072];
    uint64_t f0x820_64;
    uint8_t _pad_0x828[2072];
    uint64_t f0x1040_64;
    uint8_t _pad_0x1048[2072];
    uint64_t f0x1860_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c7ac70_32) == 6248, "");

struct s_1400056a0_0;
struct s_141c77460_0;
struct s_1400056a0_0;
struct s_1400056a0_0;
struct s_1400155c0_1;
struct s_1400056a0_0;
struct s_140004ce0_1;
struct s_141c77460_0;

extern uint64_t g_149fe6068;
extern uint16_t g_149fe6070;
extern uint16_t g_149fe6078;

void sub_141c77200(struct s_141c77200_0 *a1);
int32_t sub_141c773d0(uint32_t a1, void *a2, uint64_t a3);
void sub_141c77460(struct s_141c77460_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5);
void sub_141c77ae0(struct s_141c77ae0_0 *a1, uint32_t a2);
void sub_141c77cc0(struct s_141c77cc0_0 *a1, struct s_141c77cc0_1 *a2, void *a3);
void sub_141c785f0(struct s_141c785f0_0 *a1);
void sub_141c78790(void *a1);
void sub_141c787a0(void *a1);
uint64_t sub_141c78860(void *a1, struct s_141c78860_1 *a2);
void sub_141c7ac70(struct s_141c7ac70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
