#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a7fb30_0 s_142a7faf0_0
#define s_142a7fb30_32 s_14094d0a0_0
#define s_142a7fbd0_32 s_1401004e0_37

struct s_142a7faf0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[92];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a7faf0_0) == 208, "");
struct s_142a7faf0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a7faf0_32) == 68, "");
struct s_142a7fb70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[66];
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[13];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a7fb70_32) == 96, "");
struct s_142a7fba0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[65];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[14];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a7fba0_32) == 96, "");

struct s_142a7faf0_0;
struct s_142a7faf0_0;

extern uint8_t g_1474574a8[];
extern v256_t g_1474574b8;

void sub_142a7f9a0(void);
int32_t sub_142a7f9c0(uint32_t a1, void *a2, uint32_t a3);
void *sub_142a7fa70(void *a1, uint16_t a2, uint64_t a3);
void *sub_142a7fad0(void *a1, uint16_t a2, uint64_t a3);
void sub_142a7faf0(struct s_142a7faf0_0 *a1, uint32_t a2);
void sub_142a7fb30(struct s_142a7fb30_0 *a1);
void sub_142a7fb70(void *a1, uint32_t a2, uint64_t a3);
int32_t sub_142a7fba0(void *a1, uint32_t a2, uint64_t a3);
int8_t sub_142a7fbd0(void *a1, uint16_t a2, uint64_t a3);
void sub_142a7fbf0(uint32_t a1);

#ifdef __cplusplus
}
#endif
