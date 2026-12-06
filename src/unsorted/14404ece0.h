#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14404ed00_0 s_140143bb0_38
#define s_14404edc0_1 s_14404ed80_16
#define s_14404f0f0_1 s_14404f080_16

struct s_14404ed80_16 {
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404ed80_16) == 148, "");
struct s_14404ee20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint16_t f0x72_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404ee20_0) == 116, "");
struct s_14404efe0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[2];
    uint16_t f0x72_16;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[2];
    uint16_t f0x8a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404efe0_0) == 140, "");
struct s_14404f080_16 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[300];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404f080_16) == 420, "");

struct class_14659e650;
struct s_140143bb0_38;
struct s_14404ed80_16;
struct s_14404ed80_16;
struct s_14404ee20_0;
struct s_14404efe0_0;
struct s_14404f080_16;
struct s_14404f080_16;

extern uint64_t g_146ca8108;
extern uint64_t g_146ca8248;
extern uint8_t g_1499a69d0[];
extern uint8_t g_149e2db60;

void sub_14404ece0(void);
void sub_14404ecf0(void);
void sub_14404ed00(struct s_14404ed00_0 *a1);
struct s_14404ed80_16 *sub_14404ed80(void);
void sub_14404edc0(uint64_t a1, struct s_14404edc0_1 *a2);
void sub_14404ede0(uint64_t a1, struct s_14404ed00_0 *a2);
struct class_14659e650 *sub_14404edf0(void);
struct class_14659e650 *sub_14404ee00(void);
uint64_t sub_14404ee10(void);
void sub_14404ee20(struct s_14404ee20_0 *a1);
void sub_14404efe0(struct s_14404efe0_0 *a1);
struct s_14404f080_16 *sub_14404f080(void);
void sub_14404f0f0(uint64_t a1, struct s_14404f0f0_1 *a2);
void sub_14404f140(uint64_t a1, struct s_14404ee20_0 *a2);
void sub_14404f150(uint64_t a1, struct s_14404efe0_0 *a2);

#ifdef __cplusplus
}
#endif
