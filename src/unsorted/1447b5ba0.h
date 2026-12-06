#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447b5bf0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[118];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447b5bf0_0) == 128, "");

struct s_1447b5ab0_0;
struct s_1447b5bf0_0;

struct s_1447b5bf0_0 *sub_1447b5ba0(void);
void sub_1447b5bd0(uint64_t a1, struct s_1447b5bf0_0 *a2);
void sub_1447b5be0(uint64_t a1, struct s_1447b5ab0_0 *a2);
struct s_1447b5bf0_0 *sub_1447b5bf0(struct s_1447b5bf0_0 *a1);

#ifdef __cplusplus
}
#endif
