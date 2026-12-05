#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458055b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[105111];
            uint16_t f0x19a97_16;
            uint8_t _pad_0x19a99[1];
            uint8_t f0x19a9a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[105112];
            uint8_t f0x19a98_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458055b0_0) == 105115, "");
#define s_145805550_0 class_14619e740

struct class_14619e740;
struct s_1458055b0_0;

void sub_145805550(struct class_14619e740 *a1);
void sub_145805590(void *a1);
void sub_1458055a0(void *a1);
void sub_1458055b0(struct s_1458055b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
