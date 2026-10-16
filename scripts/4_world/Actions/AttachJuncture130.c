#ifndef DAYZ_1_29
modded class ActionSingleUseBase {
    override protected void OnExecute(ActionData action_data) {
        super.OnExecute(action_data);
        if (g_Game.IsServer() && g_Game.IsMultiplayer() && CodeLock.Cast(action_data.m_MainItem))
            ClearActionJuncture(action_data);
    }
}
#endif
