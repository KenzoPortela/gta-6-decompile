#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456fb820_0 s_1427f46c0_0
#define s_1456fb940_32 s_140007210_32
#define s_1456fb940_33 s_140007210_32
#define s_1427f46c0_0 s_140003fc0_0

struct s_1456fb6d0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fb6d0_0) == 88, "");
struct s_1456fb780_0 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[7];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fb780_0) == 64, "");
struct s_1456fb820_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[19];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fb820_32) == 124, "");

struct s_14066a280_0;
#define s_144de83e0_0 class_14630f5b0
struct class_14630f5b0;
struct s_1456fb6d0_0;
struct s_1456fb780_0;
struct s_140003fc0_0;

extern uint8_t g_147bc6844;
extern uint32_t g_14999aae0;
extern uint32_t g_14999aae4;

int32_t sub_1456fb6d0(struct s_1456fb6d0_0 *a1, uint8_t a2);
int8_t sub_1456fb710(void);
void sub_1456fb720(struct s_14066a280_0 *a1);
void sub_1456fb780(struct s_1456fb780_0 *a1);
void *sub_1456fb820(struct s_1456fb820_0 *a1, void *a2);
void sub_1456fb8e0(struct s_144de83e0_0 *a1, uint8_t a2);
void sub_1456fb940(struct s_14066a280_0 *a1);

#ifdef __cplusplus
}
#endif
