#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458cf630_0 s_140f187f0_33
#define s_1458cf320_0 s_141be7d80_0
#define s_1458cf320_1 s_141be7d80_0
#define s_1458cf3a0_0 s_141ffe210_0
#define s_1458cf450_0 s_141ffe210_0
#define s_1458cf630_33 s_1439ca390_32
#define s_1458cf630_34 s_1439ca390_32

struct s_1458cf450_1 {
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
_Static_assert(sizeof(struct s_1458cf450_1) == 16, "");
struct s_1458cf630_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458cf630_32) == 24, "");

struct s_141be7d80_0;
struct s_141be7d80_0;
struct s_141ffe210_0;
struct s_141ffe210_0;
struct s_1458cf450_1;
struct s_140f187f0_33;

void sub_1458cf270(struct s_1458cf630_0 *a1);
void sub_1458cf2a0(struct s_1458cf320_1 *a1);
void sub_1458cf320(struct s_1458cf320_0 *a1, struct s_1458cf320_1 *a2);
struct s_1458cf3a0_0 *sub_1458cf3a0(struct s_1458cf3a0_0 *a1, struct s_1458cf450_1 *a2);
int32_t sub_1458cf450(struct s_1458cf450_0 *a1, struct s_1458cf450_1 *a2);
void sub_1458cf570(uint32_t a1);
struct s_1458cf630_0 *sub_1458cf630(struct s_1458cf630_0 *a1);

#ifdef __cplusplus
}
#endif
