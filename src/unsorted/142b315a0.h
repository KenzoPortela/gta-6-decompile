#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b315c0_32 s_14030c430_0
#define s_142b315c0_33 s_14030c430_0
#define s_142b31740_2 s_140014c20_0
#define s_142b31740_33 s_1407f31c0_0
#define s_142b31a60_0 s_142b31740_33
#define s_142b318d0_33 s_140007210_32
#define s_142b31960_0 s_140014c60_34
#define s_142b31a20_0 s_14000d780_32
#define s_142b31ae0_0 s_140019090_34

struct s_142b31740_32 {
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
_Static_assert(sizeof(struct s_142b31740_32) == 138, "");
struct s_142b318d0_32 {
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
_Static_assert(sizeof(struct s_142b318d0_32) == 137, "");

struct s_140014c20_0;
struct s_140014c60_34;
struct s_14000d780_32;
struct s_1407f31c0_0;
struct s_140019090_34;

extern uint64_t g_149e25740;
extern uint32_t g_149e2574c;
extern uint8_t g_149e25750;

uint64_t sub_142b315a0(void);
int8_t sub_142b315b0(void);
void sub_142b315c0(void);
void sub_142b31740(void *a1, void *a2, struct s_142b31740_2 *a3);
uint64_t sub_142b318d0(void *a1);
void sub_142b31940(uint64_t a1);
uint64_t sub_142b31950(void);
uint128_t sub_142b31960(struct s_142b31960_0 *a1);
void sub_142b31990(uint64_t a1);
uint64_t sub_142b31a20(struct s_142b31a20_0 *a1);
void sub_142b31a60(struct s_142b31a60_0 *a1);
void sub_142b31aa0(void *a1);
int8_t sub_142b31ae0(struct s_142b31ae0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
