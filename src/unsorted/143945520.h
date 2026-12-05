#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143945520_32 s_14013fff0_0
#define s_1439458b0_0 s_14013fff0_0
#define s_143945520_36 s_1401424c0_35
#define s_143945520_33 s_1421c39c0_33
#define s_143945520_34 s_1421de9a0_34
#define s_143945520_35 s_1421de9a0_35
#define s_1439457b0_1 s_14003aff0_32
#define s_143945f70_0 s_1439457b0_32
#define s_1439457b0_33 s_1401aded0_32
#define s_1439458b0_32 s_140001550_32
#define s_1439458b0_33 s_140069300_35
#define s_143945cc0_32 s_140001550_32
#define s_143945cc0_33 s_140001440_34
#define s_143945f70_32 s_140001550_32
#define s_143945f70_33 s_140069300_35

struct s_1439457b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439457b0_0) == 16, "");
struct s_1439457b0_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[168];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[40];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[58];
    uint16_t f0x192_16;
    uint8_t _pad_0x194[12];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[4];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439457b0_32) == 452, "");
struct s_143945cc0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143945cc0_0) == 10, "");

struct s_1439457b0_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_143945cc0_0;
struct s_1439457b0_32;

int32_t sub_143945520(void *a1);
void sub_1439457b0(struct s_1439457b0_0 *a1, struct s_1439457b0_1 *a2);
void sub_1439458b0(struct s_1439458b0_0 *a1, int32_t a2);
struct s_143945cc0_0 *sub_143945cc0(struct s_143945cc0_0 *a1, uint32_t a2);
void sub_143945f70(struct s_143945f70_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
