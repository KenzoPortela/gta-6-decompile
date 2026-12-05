#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145985150_0 s_140107cf0_0
#define s_145984fb0_33 s_141c8f540_1
#define s_145984fb0_0 s_14572c550_0
#define s_14572c550_0 s_14080eda0_49

struct s_145984fb0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145984fb0_32) == 26, "");
struct s_1459850c0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[112];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[2];
            uint32_t f0x7b_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459850c0_1) == 127, "");

struct s_14080eda0_49;
struct s_1459850c0_1;
struct s_140107cf0_0;

void sub_145984fb0(struct s_145984fb0_0 *a1, void *a2);
int8_t sub_1459850b0(void *a1, struct s_1459850c0_1 *a2, void *a3);
int8_t sub_1459850c0(void *a1, struct s_1459850c0_1 *a2, void *a3);
void sub_145985150(struct s_145985150_0 *a1);

#ifdef __cplusplus
}
#endif
