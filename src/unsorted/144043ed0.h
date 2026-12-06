#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144044280_35 s_141d56cd0_33
#define s_144043ed0_0 s_140001550_33
#define s_144043fc0_0 s_144043ed0_0
#define s_144043fc0_2 s_1400b8f40_32
#define s_144043fc0_33 s_14006aff0_33
#define s_144044280_0 s_140003fc0_0
#define s_144044280_32 s_140d88730_38
#define s_144044280_33 s_140014c20_0
#define s_144044280_34 s_1400065c0_32
#define s_144044280_36 s_1400155c0_1
#define s_144044280_37 s_1400155c0_1
#define s_1440448e0_0 s_140003fc0_0
#define s_144044b60_0 s_1440448e0_0
#define s_144044aa0_0 s_14045f0d0_0
#define s_144044aa0_1 s_14002b5a0_0
#define s_144044b30_0 s_140117760_1
#define s_144044b30_1 s_14001b020_1
#define s_144044b60_1 s_1400155c0_1
#define s_144044d10_1 s_14001b020_1
#define s_144044d70_0 s_1400262f0_0
#define s_144044d70_32 s_14000cce0_41
#define s_1440454f0_0 s_140057c80_38

struct s_144043fc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144043fc0_32) == 24, "");
struct s_144044d10_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144044d10_0) == 12, "");

struct s_140001550_33;
struct s_140001550_33;
struct s_1400b8f40_32;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_14045f0d0_0;
struct s_14002b5a0_0;
struct s_140117760_1;
struct s_14001b020_1;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_144044d10_0;
struct s_14001b020_1;
struct s_1400262f0_0;
struct s_140057c80_38;

void sub_144043ed0(struct s_144043ed0_0 *a1, uint64_t a2, uint64_t a3);
void sub_144043f90(void *a1, uint64_t a2);
void sub_144043fc0(struct s_144043fc0_0 *a1, uint32_t a2, struct s_144043fc0_2 *a3, uint64_t a4);
void sub_144044280(struct s_144044280_0 *a1, void *a2, void *a3);
void sub_1440448e0(struct s_1440448e0_0 *a1, uint32_t a2);
void sub_144044aa0(struct s_144044aa0_0 *a1, struct s_144044aa0_1 *a2, uint64_t a3);
struct s_144044b30_0 *sub_144044b30(struct s_144044b30_0 *a1, struct s_144044b30_1 *a2);
void sub_144044b60(struct s_144044b60_0 *a1, struct s_144044b60_1 *a2, void *a3);
struct s_144044d10_0 *sub_144044d10(struct s_144044d10_0 *a1, struct s_144044d10_1 *a2);
uint64_t sub_144044d70(struct s_144044d70_0 *a1, uint64_t a2);
uint64_t sub_1440451c0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
void *sub_144045200(uint64_t a1, void *a2, uint32_t a3, uint32_t a4);
void sub_1440454f0(struct s_1440454f0_0 *a1, uint32_t a2);
void sub_144045510(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
