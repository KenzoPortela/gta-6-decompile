#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd3360_2 s_140194450_2
#define s_144dd3140_33 s_140007210_32
#define s_144dd3140_34 s_140007210_32
#define s_144dd33e0_1 s_144dd3390_0
#define s_144dd3460_1 s_144dd3390_0
#define s_144dd3550_0 s_140258b20_0
#define s_144dd35e0_32 s_1401787d0_34

struct s_144dd3140_3 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd3140_3) == 88, "");
struct s_144dd3140_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd3140_32) == 20, "");
struct s_144dd3390_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[74];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[36];
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[1];
    uint8_t f0xd6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd3390_0) == 215, "");
struct s_144dd34d0_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[28];
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd34d0_0) == 213, "");

struct s_144dd3140_3;
struct s_140194450_2;
struct s_144dd3390_0;
struct s_144dd3390_0;
struct s_144dd3390_0;
struct s_144dd34d0_0;
struct s_140258b20_0;

extern const uint8_t g_1461dfb84[];
extern const uint8_t g_1461ff490[];
extern const uint8_t g_1465fa5b0[];
extern const uint8_t g_1466286dc[];

uint64_t sub_144dd3140(void *a1, uint64_t a2, uint64_t a3, struct s_144dd3140_3 *a4);
uint64_t sub_144dd3330(void *a1, void *a2);
int8_t sub_144dd3360(struct s_144dd3390_0 *a1, uint32_t a2, struct s_144dd3360_2 *a3);
uint64_t sub_144dd3390(struct s_144dd3390_0 *a1, uint64_t a2);
uint64_t sub_144dd33e0(void *a1, struct s_144dd33e0_1 *a2, uint32_t a3, uint64_t a4);
int32_t sub_144dd3460(void *a1, struct s_144dd3460_1 *a2);
int32_t sub_144dd3480(uint32_t a1, uint32_t a2);
int32_t sub_144dd34b0(uint32_t a1);
uint64_t sub_144dd34d0(struct s_144dd34d0_0 *a1, void *a2);
void *sub_144dd3550(struct s_144dd3550_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_144dd35e0(void *a1, uint64_t a2);
void *sub_144dd3620(void *a1, uint64_t a2);
uint64_t sub_144dd3640(void *a1, uint64_t a2);
int32_t sub_144dd3650(uint32_t a1, uint32_t a2);
int32_t sub_144dd3680(uint32_t a1);
int32_t sub_144dd36a0(uint32_t a1, uint32_t a2);
int32_t sub_144dd36d0(uint32_t a1);
int32_t sub_144dd36f0(uint64_t a1, uint64_t a2);
uint64_t sub_144dd3720(void *a1);
int32_t sub_144dd3800(uint32_t a1);

#ifdef __cplusplus
}
#endif
