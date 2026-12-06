#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14455dba0_0 s_140718f60_37
#define s_14455e3d0_0 s_140718f60_37
#define s_14455dba0_35 s_14071a810_1
#define s_14455dba0_33 s_14071be30_36
#define s_14455dba0_3 s_140729960_32
#define s_14455dba0_34 s_140729960_35

struct s_14455dba0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455dba0_32) == 56, "");

struct s_14071a910_0;
struct s_140718f60_37;
struct s_140729960_32;
struct s_140718f60_37;

uint64_t sub_14455dba0(struct s_14455dba0_0 *a1, uint128_t a2, struct s_14071a910_0 *a3, struct s_14455dba0_3 *a4, uint32_t a5, uint64_t a6);
void sub_14455e3d0(struct s_14455e3d0_0 *a1, void *a2);
void sub_14455e410(void *a1, int32_t a2, int32_t a3, int64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
