#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct HKEY__ {
    uint8_t _pad_0x0[4];
} __attribute__((packed));
_Static_assert(sizeof(struct HKEY__) == 4, "");

int32_t sub_1455deb88(void);

#ifdef __cplusplus
}
#endif
