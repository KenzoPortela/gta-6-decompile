#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a1c670_33 s_140c14570_0
#define s_142a1cc70_0 s_140c14570_0
#define s_142a1d220_0 s_140c14570_0
#define s_142a1c670_32 s_140001550_32
#define s_142a1c670_34 s_140001550_33
#define s_142a1c670_35 s_1401004e0_37
#define s_142a1c670_36 s_140aede00_33
#define s_142a1c670_38 s_140307320_34
#define s_142a1c670_39 s_140aede00_36
#define s_142a1c670_40 s_1401004e0_37
#define s_142a1cbc0_32 s_140006c10_32
#define s_142a1cc70_1 s_140005030_32
#define s_142a1cc70_32 s_140117a50_0
#define s_142a1cf40_0 s_140aede00_36
#define s_142a1cf40_1 s_140005030_32
#define s_142a1cf40_32 s_140cdd0f0_35
#define s_142a1d170_32 s_140006c10_32
#define s_142a1d1c0_32 s_14004cb50_0
#define s_142a1d220_32 s_140001550_32
#define s_142a1d220_33 s_140aede00_33
#define s_142a1d220_34 s_14004cb50_0
#define s_142a1d220_36 s_140307320_34
#define s_142a1d220_37 s_140aede00_36
#define s_142a1d220_38 s_1401004e0_37

struct s_142a1c670_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1c670_0) == 32, "");
struct s_142a1c670_37 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1c670_37) == 78098, "");
struct s_142a1cb20_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[7];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1cb20_0) == 72, "");
struct s_142a1d220_35 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1d220_35) == 78098, "");

struct s_142a1c670_0;
struct s_142a1cb20_0;
struct s_140c14570_0;
struct s_140005030_32;
struct s_140aede00_36;
struct s_140005030_32;
struct s_140c14570_0;

uint64_t sub_142a1c670(struct s_142a1c670_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
int32_t sub_142a1cb20(struct s_142a1cb20_0 *a1, uint8_t a2);
int32_t sub_142a1cbc0(struct s_142a1cc70_0 *a1, uint32_t a2, uint32_t a3);
void *sub_142a1cc10(struct s_142a1cc70_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_142a1cc70(struct s_142a1cc70_0 *a1, struct s_142a1cc70_1 *a2, uint32_t a3, uint32_t a4);
uint64_t sub_142a1cf40(struct s_142a1cf40_0 *a1, struct s_142a1cf40_1 *a2, uint32_t a3);
int32_t sub_142a1d170(struct s_142a1cf40_0 *a1, uint32_t a2);
int32_t sub_142a1d1c0(struct s_142a1cf40_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_142a1d220(struct s_142a1d220_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
