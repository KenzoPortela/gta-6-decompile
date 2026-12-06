#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143166e90_32 s_14013fff0_0
#define s_1431674b0_0 s_14013fff0_0
#define s_143166e90_36 s_1401424c0_35
#define s_143166e90_33 s_1421c39c0_33
#define s_143166e90_34 s_1421de9a0_34
#define s_143166e90_35 s_1421de9a0_35
#define s_143166bd0_32 s_140001550_33
#define s_143166be0_32 s_140001550_33
#define s_143166c70_32 s_142d955a0_2
#define s_143166d90_32 s_140006c10_32
#define s_143166e50_0 s_1400065c0_32
#define s_143166e50_32 s_14000b5b0_33
#define s_143167120_1 s_14003aff0_32
#define s_143167120_33 s_140001440_34
#define s_143167120_34 s_140001440_34
#define s_143167120_35 s_140001440_34
#define s_143167120_36 s_140001440_34
#define s_143167120_37 s_1401aded0_32
#define s_1431674b0_32 s_140001440_34
#define s_1431674b0_33 s_140001440_34
#define s_143167610_32 s_140006c10_32

struct s_143167120_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143167120_0) == 16, "");
struct s_143167120_32 {
    union {
        struct __attribute__((packed)) {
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143167120_32) == 452, "");

struct s_1402b5780_2;
struct s_14179e3c0_0;
struct s_1400065c0_32;
struct s_143167120_0;
struct s_14003aff0_32;
struct s_14013fff0_0;

extern uint32_t g_1492d7c74;

void sub_143166ae0(struct s_14179e3c0_0 *a1);
void sub_143166af0(struct s_14179e3c0_0 *a1);
int8_t sub_143166b00(void);
int8_t sub_143166b20(void);
int8_t sub_143166b40(void);
int8_t sub_143166b60(void);
int8_t sub_143166b80(void);
int8_t sub_143166b90(void);
int8_t sub_143166ba0(void);
int8_t sub_143166bb0(void);
int8_t sub_143166bd0(void);
int8_t sub_143166be0(void);
int8_t sub_143166bf0(void);
int8_t sub_143166c00(void);
int8_t sub_143166c20(void);
int8_t sub_143166c30(void);
int8_t sub_143166c50(void);
int32_t sub_143166c70(void);
int8_t sub_143166ca0(uint64_t a1, struct s_1402b5780_2 *a2);
int8_t sub_143166cd0(void);
int8_t sub_143166d20(void);
int8_t sub_143166d30(void);
int8_t sub_143166d80(void);
void sub_143166d90(struct s_14179e3c0_0 *a1);
int8_t sub_143166e50(struct s_143166e50_0 *a1, uint16_t a2);
int32_t sub_143166e90(void *a1);
void sub_143167120(struct s_143167120_0 *a1, struct s_143167120_1 *a2);
void sub_1431674b0(struct s_1431674b0_0 *a1, int32_t a2);
void sub_143167610(struct s_14179e3c0_0 *a1);

#ifdef __cplusplus
}
#endif
