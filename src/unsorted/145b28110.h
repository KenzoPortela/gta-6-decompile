#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b286f0_0 s_14065f9a0_0
#define s_145b28840_0 s_14065f9a0_0
#define s_145b289f0_0 s_141972920_0
#define s_145b28a90_0 s_141972920_0
#define s_145b28450_0 s_1426579e0_34
#define s_145b284c0_0 s_140003fc0_0
#define s_145b289f0_32 s_140c39e10_39
#define s_145b28af0_0 s_14040ca90_36
#define s_1426579e0_34 s_140003fc0_0
#define s_141972920_0 s_140003fc0_0

struct s_145b28110_32 {
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[1];
    uint8_t f0x141_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b28110_32) == 322, "");
struct s_145b28160_32 {
    uint8_t _pad_0x0[235];
    uint16_t f0xeb_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b28160_32) == 237, "");
struct s_145b28af0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[3];
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            uint32_t f0x5c_32;
            uint16_t f0x60_16;
            uint8_t f0x62_8;
            uint16_t f0x63_16;
            uint8_t _pad_0x65[3];
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[8];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[28];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[123];
            uint64_t f0x11c_64;
            uint8_t _pad_0x124[4];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[53];
            uint16_t f0x161_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint64_t f0x5c_64;
            uint8_t f0x64_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b28af0_32) == 355, "");

struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_14065f9a0_0;
struct s_14065f9a0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_14040ca90_36;

extern uint8_t g_14840a588[];
extern uint8_t g_14840a5f0[];
extern uint8_t g_14840a5f4[];
extern uint8_t g_14840a5f8[];
extern uint8_t g_14840a5fc[];
extern uint8_t g_14840a600[];
extern uint8_t g_14840a604[];

void sub_145b28110(void);
void sub_145b28160(void);
void sub_145b28450(struct s_145b28450_0 *a1, uint32_t a2);
void sub_145b284c0(struct s_145b284c0_0 *a1, uint32_t a2);
void sub_145b28580(uint32_t a1);
struct s_145b286f0_0 *sub_145b285f0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7);
int32_t sub_145b286d0(void);
struct s_145b286f0_0 *sub_145b286f0(struct s_145b286f0_0 *a1);
void sub_145b28840(struct s_145b28840_0 *a1, uint32_t a2);
void sub_145b289f0(struct s_145b289f0_0 *a1, uint32_t a2);
void sub_145b28a90(struct s_145b28a90_0 *a1, uint32_t a2);
void sub_145b28af0(struct s_145b28af0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
