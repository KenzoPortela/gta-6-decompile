#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427c4960_33 s_140005030_32
#define s_1427c4af0_33 s_1403c1950_0
#define s_1427c4af0_34 s_140001440_34
#define s_1427c4af0_35 s_140001000_32
#define s_1427c4bb0_33 s_140005030_32
#define s_1427c4da0_33 s_140026270_2
#define s_1427c4e70_33 s_140026270_2
#define s_1427c4f50_33 s_1400b8f40_32
#define s_1427c5020_33 s_1400b8f40_32
#define s_141a0c9a0_0 s_140214c90_1

struct s_1427c4960_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c4960_32) == 26, "");
struct s_1427c4af0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c4af0_32) == 64, "");
struct s_1427c4bb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c4bb0_32) == 26, "");
struct s_1427c4bb0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c4bb0_34) == 16, "");
struct s_1427c4da0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c4da0_32) == 26, "");
struct s_1427c4e70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c4e70_32) == 26, "");
struct s_1427c4f50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c4f50_32) == 26, "");
struct s_1427c5020_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c5020_32) == 26, "");

struct s_140214c90_1;

int8_t sub_1427c4960(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_1427c4af0(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4);
int32_t sub_1427c4bb0(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_1427c4da0(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_1427c4e70(void *a1, uint32_t a2, uint32_t a3);
void sub_1427c4f50(uint32_t a1, uint32_t a2, uint32_t a3);
int32_t sub_1427c5020(uint32_t a1, uint32_t a2);
struct s_141a0c9a0_0 *sub_1427c50f0(struct s_141a0c9a0_0 *a1);
struct s_141a0c9a0_0 *sub_1427c5170(struct s_141a0c9a0_0 *a1);
int8_t sub_1427c51f0(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
