#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a3ae60_1 s_14059f250_1
#define s_141a3ae60_3 s_140181530_1
#define s_141a3b770_2 s_141a3ae60_3
#define s_141a3ae60_32 s_14059f250_1
#define s_141a3ae60_33 s_14012e780_1
#define s_141a3ae60_34 s_14012e780_1
#define s_141a3ae60_36 s_1404a9040_32
#define s_141a3b920_1 s_140121f20_32
#define s_141a3b920_32 s_140005030_32
#define s_141a3bea0_0 s_140025f40_2
#define s_14580db80_2 s_141c6d9b0_2
#define s_141c6d9b0_2 s_140218480_32

struct s_141a3ae60_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint16_t f0x50_16;
            uint8_t _pad_0x52[18];
            uint32_t f0x64_32;
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3ae60_35) == 108, "");

struct s_14059f250_1;
struct s_140181530_1;
struct s_140181530_1;
struct s_140121f20_32;
struct s_140025f40_2;
struct s_140218480_32;

extern const uint8_t g_14617a540[];
extern uint8_t g_149aa3405;

int32_t sub_141a3ae60(void *a1, struct s_141a3ae60_1 *a2, struct s_14580db80_2 *a3, struct s_141a3ae60_3 *a4, uint64_t a5);
int8_t sub_141a3b6e0(void *a1, void *a2);
int8_t sub_141a3b720(void *a1, void *a2, float a3);
int8_t sub_141a3b770(void *a1, uint64_t a2, struct s_141a3b770_2 *a3);
uint64_t sub_141a3b920(void *a1, struct s_141a3b920_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11);
float sub_141a3bd50(float a1, float a2, float a3);
uint128_t sub_141a3bd90(void);
uint128_t sub_141a3bdb0(void *a1, void *a2, void *a3, void *a4, uint8_t a5);
int8_t sub_141a3bea0(struct s_141a3bea0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
