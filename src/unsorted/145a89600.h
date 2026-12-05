#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a896a0_0 s_140107cf0_0
#define s_145a898e0_32 s_142663e50_32
#define s_145a898e0_33 s_142663e50_32

struct s_145a89820_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[408];
            uint64_t f0x198_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[412];
            uint32_t f0x19c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a89820_0) == 416, "");

struct s_140107cf0_0;
struct s_145a89820_0;

extern uint8_t g_1478b0050[];

void sub_145a89600(void *a1);
void sub_145a89610(void *a1);
void sub_145a896a0(struct s_145a896a0_0 *a1);
void sub_145a896c0(void);
void sub_145a89700(void);
void sub_145a89770(void);
void sub_145a89820(struct s_145a89820_0 *a1, uint32_t a2);
void sub_145a898e0(void);

#ifdef __cplusplus
}
#endif
