#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b36dd0_2 s_140014c20_0

struct s_142b36dd0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[112];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[2];
            uint32_t f0x83_32;
            uint8_t _pad_0x87[1];
            uint8_t f0x88_8;
            uint8_t f0x89_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b36dd0_32) == 138, "");
struct s_142b36f40_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[120];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint8_t f0x88_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[131];
            uint32_t f0x83_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b36f40_32) == 137, "");

struct s_140014c20_0;

extern v128_t g_149e24e88;
extern uint32_t g_149e24f00;
extern uint32_t g_149e24f03;

void sub_142b36d20(void);
void sub_142b36dd0(void *a1, void *a2, struct s_142b36dd0_2 *a3);
void sub_142b36f40(void *a1);
void sub_142b36fa0(void);

#ifdef __cplusplus
}
#endif
