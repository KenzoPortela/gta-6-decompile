#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419370f0_0 s_141936dd0_0
#define s_141937110_0 s_141936dd0_0
#define s_141937170_0 s_141936dd0_0
#define s_141937580_0 s_141936dd0_0
#define s_1419375a0_0 s_141936dd0_0
#define s_141936f90_32 s_141936f90_16
#define s_141936fe0_16 s_141936f90_16
#define s_141936fe0_32 s_141936f90_16
#define s_141937030_16 s_141936f90_16
#define s_141937030_32 s_141936f90_16
#define s_141937090_16 s_141936f90_16
#define s_141937090_32 s_141936f90_16
#define s_1419370f0_16 s_141936f90_16
#define s_141937170_16 s_14000b8b0_2
#define s_141937170_32 s_141937170_16
#define s_141937580_16 s_141937170_16

struct s_141936dd0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[20];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[8];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[60];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[80];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[2];
            uint8_t f0x102_8;
            uint8_t _pad_0x103[16];
            uint8_t f0x113_8;
            uint8_t f0x114_8;
            uint16_t f0x115_16;
            uint8_t f0x117_8;
            uint32_t f0x118_32;
            uint8_t f0x11c_8;
            uint8_t _pad_0x11d[3];
            uint64_t f0x120_64;
            uint8_t f0x128_8;
            uint8_t f0x129_8;
            uint8_t _pad_0x12a[50];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[4];
            uint32_t f0x164_32;
            uint16_t f0x168_16;
            uint8_t f0x16a_8;
            uint8_t _pad_0x16b[37];
            uint32_t f0x190_32;
            uint8_t _pad_0x194[88];
            uint32_t f0x1ec_32;
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint32_t f0x1f8_32;
            uint32_t f0x1fc_32;
            uint8_t _pad_0x200[40];
            uint64_t f0x228_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[255];
            uint32_t f0xff_32;
            uint8_t _pad1_0x103[89];
            uint64_t f0x15c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141936dd0_0) == 560, "");
struct s_141936f90_16 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint8_t f0x10_8;
    uint64_t f0x11_64;
    uint32_t f0x19_32;
    uint8_t _pad_0x1d[244];
    uint8_t f0x111_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141936f90_16) == 274, "");

struct s_141936dd0_0;
struct s_141936dd0_0;
struct s_141936f90_16;
struct s_141936dd0_0;
struct s_141936dd0_0;
struct s_141936dd0_0;
struct s_14000b8b0_2;
struct s_141936dd0_0;

extern const uint8_t g_1466a28f0[];
extern const uint8_t g_1466a29f0[];
extern const uint8_t g_1466a2b50[];
extern const uint8_t g_1466a2c20[];
extern const uint8_t g_14676f26c[];

void sub_141936dd0(struct s_141936dd0_0 *a1);
void sub_141936ec0(struct s_141937170_0 *a1, uint32_t a2);
int32_t sub_141936ee0(int32_t a1);
void sub_141936f00(struct s_141937170_0 *a1, uint32_t a2);
void sub_141936f40(struct s_1419370f0_0 *a1);
void sub_141936f90(struct s_1419370f0_0 *a1, void *a2);
void sub_141936fe0(struct s_1419370f0_0 *a1, void *a2);
void sub_141937030(struct s_1419370f0_0 *a1, void *a2);
void sub_141937090(struct s_1419370f0_0 *a1, void *a2);
struct s_1419370f0_16 *sub_1419370f0(struct s_1419370f0_0 *a1);
void sub_141937110(struct s_141937110_0 *a1);
void sub_141937170(struct s_141937170_0 *a1, uint64_t a2, void *a3, uint32_t a4);
struct s_141937580_16 *sub_141937580(struct s_141937580_0 *a1);
__regs_t sub_1419375a0(struct s_1419375a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
