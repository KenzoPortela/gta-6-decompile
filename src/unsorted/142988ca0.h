#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142988d50_32 s_140196350_32
#define s_142988ca0_32 s_142988ca0_1
#define s_142988d50_0 s_140001550_33
#define s_142988ea0_1 s_142988ca0_1
#define s_142988ea0_32 s_142988ca0_1

struct s_142988ca0_0 {
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142988ca0_0) == 1048, "");
struct s_142988ca0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[18];
            uint64_t f0x1a_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142988ca0_1) == 34, "");
struct s_142988ea0_0 {
    uint8_t _pad_0x0[6168];
    uint32_t f0x1818_32;
    uint32_t f0x181c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142988ea0_0) == 6176, "");

struct s_142988ca0_0;
struct s_142988ca0_1;
struct s_140001550_33;
struct s_142988ea0_0;
struct s_142988ca0_1;

int8_t sub_142988ca0(struct s_142988ca0_0 *a1, struct s_142988ca0_1 *a2);
int32_t sub_142988d50(struct s_142988d50_0 *a1);
int8_t sub_142988ea0(struct s_142988ea0_0 *a1, struct s_142988ea0_1 *a2);

#ifdef __cplusplus
}
#endif
