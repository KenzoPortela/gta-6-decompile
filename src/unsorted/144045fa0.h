#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144046270_0 s_140a7ac70_2
#define s_144046580_0 s_140a7ac70_2
#define s_1440467d0_0 s_140a7ac70_2
#define s_1440460f0_32 s_140001550_32
#define s_1440460f0_33 s_140150ff0_33
#define s_1440460f0_34 s_140150ff0_33
#define s_1440460f0_35 s_140150ff0_33
#define s_1440460f0_36 s_141d608b0_33
#define s_1440468c0_33 s_1440468c0_32
#define s_1440468c0_34 s_1440468c0_32
#define s_144046b90_32 s_140001550_32
#define s_144046b90_33 s_1400709b0_33
#define s_144046bd0_32 s_140001550_32
#define s_144046bd0_33 s_1400709b0_33
#define s_144046c10_32 s_140001830_35
#define s_144046c40_32 s_140001550_32

struct s_144046300_0 {
    uint8_t _pad_0x0[6400];
    uint32_t f0x1900_32;
    uint32_t f0x1904_32;
    uint64_t f0x1908_64;
    uint32_t f0x1910_32;
    uint32_t f0x1914_32;
    uint64_t f0x1918_64;
    uint8_t _pad_0x1920[8312];
    uint32_t f0x3998_32;
    uint32_t f0x399c_32;
    uint64_t f0x39a0_64;
    uint32_t f0x39a8_32;
    uint32_t f0x39ac_32;
    uint64_t f0x39b0_64;
    uint32_t f0x39b8_32;
    uint32_t f0x39bc_32;
    uint64_t f0x39c0_64;
    uint32_t f0x39c8_32;
    uint32_t f0x39cc_32;
    uint64_t f0x39d0_64;
    uint32_t f0x39d8_32;
    uint32_t f0x39dc_32;
    uint64_t f0x39e0_64;
    uint8_t _pad_0x39e8[120];
    uint64_t f0x3a60_64;
    uint8_t _pad_0x3a68[528];
    uint64_t f0x3c78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144046300_0) == 15488, "");
struct s_1440468c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440468c0_0) == 48, "");
struct s_1440468c0_32 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint8_t f0x80_8;
    uint8_t f0x81_8;
    uint8_t _pad_0x82[6];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[8];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440468c0_32) == 168, "");
struct s_144046c40_33 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144046c40_33) == 5240, "");

struct s_140a7ac70_2;
struct s_144046300_0;
struct s_140a7ac70_2;
struct s_140a7ac70_2;
struct s_1440468c0_0;

extern uint32_t g_14abc3b84;
extern uint64_t g_14abc3b88;
extern uint64_t g_14abc3ba8;
extern uint32_t g_14abc3bb0;
extern uint32_t g_14abc3bb4;
extern uint64_t g_14abc3bb8;
extern uint64_t g_14abc3bd8;
extern uint32_t g_14abc3be0;
extern uint32_t g_14abc3be4;
extern uint64_t g_14abc3be8;
extern uint64_t g_14abc3c08;
extern uint64_t g_14abc3c40;
extern uint64_t g_14abc3c48;
extern uint32_t g_14abc3c54;

void sub_144045fa0(void);
void sub_144045fb0(void);
void sub_1440460f0(void);
void sub_144046270(struct s_144046270_0 *a1);
void sub_144046300(struct s_144046300_0 *a1);
void sub_144046580(struct s_144046580_0 *a1, uint32_t a2);
int32_t sub_1440467d0(struct s_1440467d0_0 *a1);
void sub_1440468c0(struct s_1440468c0_0 *a1);
void sub_144046b90(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_144046bd0(uint64_t a1, uint64_t a2, uint64_t a3);
uint64_t sub_144046c10(void *a1);
int32_t sub_144046c20(void);
void sub_144046c40(void);

#ifdef __cplusplus
}
#endif
