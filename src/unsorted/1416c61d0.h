#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416c61d0_1 s_1400016d0_33
#define s_1416c6db0_0 s_1400016d0_33
#define s_1416c7170_0 s_1400016d0_33
#define s_1416c61d0_32 s_140001440_32
#define s_1416c61d0_33 s_140057c80_38
#define s_1416c61d0_35 s_140002320_36
#define s_1416c61d0_37 s_140002320_36
#define s_1416c61d0_38 s_140002320_36
#define s_1416c6db0_32 s_1400cf4b0_33
#define s_1416c6ec0_0 s_140005030_32
#define s_1416c6ec0_1 s_1400155c0_1
#define s_1416c7170_32 s_140081150_36
#define s_1416c7170_33 s_140081150_36
#define s_1416c7170_34 s_1400cf4b0_33

struct s_1416c61d0_34 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c61d0_34) == 104, "");
struct s_1416c61d0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[284];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c61d0_36) == 292, "");
struct s_1416c6d80_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6d80_0) == 37, "");
#define s_1416c61d0_0 class_146377ed0

#define s_1416c61d0_0 class_146377ed0
struct class_146377ed0;
struct s_1400016d0_33;
struct s_1416c6d80_0;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_1400155c0_1;
struct s_1400016d0_33;

extern const uint8_t g_14637add0[];
extern const uint8_t g_14637add4[];
extern const uint8_t g_14637add8[];
extern const uint8_t g_14637addc[];
extern const uint8_t g_14637ade0[];
extern const uint8_t g_14637ade4[];
extern const uint8_t g_14637ade8[];
extern const uint8_t g_14637adec[];
extern const uint8_t g_14637adf0[];
extern const uint8_t g_14637adf4[];

void sub_1416c61d0(struct s_1416c61d0_0 *a1, struct s_1416c61d0_1 *a2, uint32_t a3);
struct s_1416c6d80_0 *sub_1416c6d80(struct s_1416c6d80_0 *a1, void *a2, uint32_t a3, uint64_t a4);
void sub_1416c6db0(struct s_1416c6db0_0 *a1, uint8_t a2);
struct s_1416c6ec0_1 *sub_1416c6ec0(struct s_1416c6ec0_0 *a1, struct s_1416c6ec0_1 *a2, void *a3);
void sub_1416c7170(struct s_1416c7170_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
