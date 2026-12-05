#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b39060_0 s_1400f64e0_0
#define s_145b39510_32 s_140001550_32
#define s_145b39510_33 s_140003a10_33
#define s_145b39510_34 s_140003fc0_33

struct s_145b39080_0 {
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b39080_0) == 444, "");

struct class_1461d20b0;
struct class_1461dcec0;
struct class_1461dd360;
struct class_1461dd630;
struct s_1400f64e0_0;
struct s_145b39080_0;

extern const uint8_t g_1461dcf90[];
extern const uint8_t g_1461dcfc0[];
extern const uint8_t g_1461dcff0[];
extern const uint8_t g_1461dd150[];
extern const uint8_t g_1461dd2c0[];
extern const uint8_t g_1461dd400[];
extern const uint8_t g_1461dd430[];
extern const uint8_t g_1461dd590[];
extern const uint8_t g_1461dd6d0[];
extern const uint8_t g_1461dd700[];
extern const uint8_t g_1461dd730[];
extern const uint8_t g_1461dd890[];
extern const uint8_t g_1461dd930[];

void sub_145b38d50(void);
struct s_145b39060_0 *sub_145b39060(struct s_145b39060_0 *a1);
struct s_145b39080_0 *sub_145b39080(struct s_145b39080_0 *a1);

#ifdef __cplusplus
}
#endif
