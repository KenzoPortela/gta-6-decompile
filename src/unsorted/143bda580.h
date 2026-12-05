#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bda5b0_0 s_143bda580_0
#define s_143bda580_32 s_1406af430_32
#define s_143bda5b0_32 s_143bda580_32
#define s_143bda710_0 s_143bda660_0
#define s_143bda8d0_0 s_143bda660_0
#define s_143bda660_32 s_140001550_33
#define s_143bda710_32 s_140548ba0_32
#define s_143bda710_33 s_140001550_33
#define s_143bda8d0_32 s_143bda710_33
#define s_143bda7b0_32 s_14000b5b0_33
#define s_144edb2c0_0 s_1400854e0_0

struct s_143bda580_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1272];
    uint64_t f0x508_64;
    uint32_t f0x510_32;
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bda580_0) == 1304, "");
struct s_143bda660_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bda660_0) == 37, "");

struct s_1408a8340_0;
struct s_143bda580_0;
struct s_143bda580_0;
struct s_143bda660_0;
struct s_143bda660_0;
struct s_143bda660_0;
struct s_1400854e0_0;

int8_t sub_143bda580(struct s_143bda580_0 *a1);
int8_t sub_143bda5b0(struct s_143bda5b0_0 *a1);
void sub_143bda620(void *a1, struct s_1408a8340_0 *a2);
void sub_143bda650(struct s_143bda660_0 *a1);
void sub_143bda660(struct s_143bda660_0 *a1);
int8_t sub_143bda700(struct s_143bda580_0 *a1);
int8_t sub_143bda710(struct s_143bda710_0 *a1);
__regs_t sub_143bda7b0(struct s_144edb2c0_0 *a1, uint8_t a2, void *a3, fn_t a4);
struct s_143bda8d0_0 *sub_143bda8d0(struct s_143bda8d0_0 *a1);

#ifdef __cplusplus
}
#endif
