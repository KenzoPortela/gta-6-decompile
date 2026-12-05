#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c17f00_1 s_140003340_34
#define s_141c18200_32 s_140001550_32
#define s_141c18200_34 s_140066080_33
#define s_141c18340_32 s_1407ecf30_0

struct s_141c18200_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[616];
            uint64_t f0x270_64;
            uint8_t _pad_0x278[104];
            uint32_t f0x2e0_32;
            uint8_t _pad_0x2e4[4];
            uint32_t f0x2e8_32;
            uint8_t _pad_0x2ec[4];
            uint64_t f0x2f0_64;
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[72];
            uint8_t f0x344_8;
            uint8_t _pad_0x345[3];
            uint32_t f0x348_32;
            uint32_t f0x34c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[744];
            uint64_t f0x2e8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c18200_0) == 848, "");
struct s_141c18200_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[180];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[52];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[48];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c18200_33) == 336, "");
struct s_141c18340_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c18340_2) == 32, "");
#define s_141c17f00_32 class_14654fd20
#define s_141c17f00_0 class_14655efe0

struct class_14654fca0;
struct class_14654fd20;
#define s_141c17f00_0 class_14655efe0
struct class_14655efe0;
struct s_140003340_34;
struct s_141c18200_0;
struct s_141c18340_2;

extern const uint8_t g_14654fd20[];
extern const uint8_t g_146560430[];
extern const uint8_t g_1465604f0[];
extern uint32_t g_146c6a19c;
extern uint64_t g_1498c1810;
extern uint8_t g_1498c1840[];
extern uint32_t g_1498c1844;
extern uint64_t g_1498c1848;
extern uint64_t g_1498c1878;

void sub_141c17f00(struct s_141c17f00_0 *a1, struct s_141c17f00_1 *a2);
int8_t sub_141c18200(struct s_141c18200_0 *a1);

#ifdef __cplusplus
}
#endif
