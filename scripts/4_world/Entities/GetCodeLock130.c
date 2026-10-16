#ifndef DAYZ_1_29
modded class ItemBase {
    ItemBase GetCodeLock() {
        return CodeLock.Cast(FindAttachmentBySlotName("Att_CombinationLock"));
    }
}
#endif
