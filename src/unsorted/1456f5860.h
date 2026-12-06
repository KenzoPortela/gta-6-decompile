#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bc5c60_1 s_14007c4d0_32

struct s_1456f5a70_0 {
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
_Static_assert(sizeof(struct s_1456f5a70_0) == 12, "");
#define s_1456f5860_0 class_14654ceb0
#define s_1456f59a0_0 class_14654ceb0

struct class_14654ceb0;
struct s_14007c4d0_32;
struct s_1456f5a70_0;

void sub_1456f5860(struct class_14654ceb0 *a1);
void sub_1456f5950(uint64_t a1, uint16_t a2);
void sub_1456f59a0(struct class_14654ceb0 *a1);
int32_t class_14654d870__vf10(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5);
uint64_t sub_1456f5a10(void);
int32_t sub_1456f5a20(struct s_140bc5c60_1 *a1, uint32_t a2, uint64_t a3, uint32_t a4);
void sub_1456f5a70(struct s_1456f5a70_0 *a1);

#ifdef __cplusplus
}
#endif
