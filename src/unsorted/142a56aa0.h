#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a56e30_0 s_140c192b0_35
#define s_142a56aa0_0 s_1411d30a0_0
#define s_142a56cb0_33 s_1403c72a0_45
#define s_142a56e30_2 s_140001550_33
#define s_142a56e30_32 s_140001550_33
#define s_142a56f50_0 s_14094ca10_33
#define s_142a56f70_1 s_14004cb50_0
#define s_142a57180_0 s_142a56fb0_0
#define s_142a56fb0_32 s_140105560_49

struct s_142a56b40_0 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[4];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[4];
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a56b40_0) == 440, "");
struct s_142a56cb0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a56cb0_0) == 16, "");
struct s_142a56cb0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a56cb0_1) == 16, "");
struct s_142a56cb0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a56cb0_32) == 21, "");
struct s_142a56fb0_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t _pad_0xf[1];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a56fb0_0) == 24, "");

struct s_1411d30a0_0;
struct s_142a56b40_0;
struct s_142a56cb0_0;
struct s_142a56cb0_1;
struct s_140c192b0_35;
struct s_140001550_33;
struct s_14094ca10_33;
struct s_14004cb50_0;
struct s_142a56fb0_0;
struct s_142a56fb0_0;

extern const uint8_t g_14631cdc0[];
extern uint8_t g_147bc684c;

void sub_142a56aa0(struct s_142a56aa0_0 *a1, void *a2);
void sub_142a56b40(struct s_142a56b40_0 *a1);
int32_t sub_142a56c70(uint32_t a1, void *a2, void *a3);
int32_t sub_142a56cb0(struct s_142a56cb0_0 *a1, struct s_142a56cb0_1 *a2);
uint64_t sub_142a56e30(struct s_142a56e30_0 *a1, uint32_t a2, struct s_142a56e30_2 *a3);
void sub_142a56f50(struct s_142a56f50_0 *a1, uint8_t a2);
void sub_142a56f70(uint64_t a1, struct s_142a56f70_1 *a2);
void sub_142a56fb0(struct s_142a56fb0_0 *a1, float a2);
void sub_142a57180(struct s_142a57180_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
